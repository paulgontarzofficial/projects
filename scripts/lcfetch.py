#!/usr/bin/env python3
"""
lcfetch — pull LeetCode problem metadata and emit a journal header block.

Talks to leetcode.com/graphql directly (the same endpoint the third-party
wrappers proxy), so there's no shared-IP rate limit budget to compete for.

Usage:
    ./lcfetch.py 42                      # by problem number
    ./lcfetch.py trapping-rain-water     # by slug
    ./lcfetch.py "Trapping Rain Water"   # by title
    ./lcfetch.py 42 --json               # raw fields, for scripting
    ./lcfetch.py 42 --refresh            # force-refresh the problem index

The problem index (number -> slug) is fetched once and cached in
~/.cache/lcfetch/index.json for 7 days, so normal use is one request.
"""

import argparse
import json
import os
import re
import sys
import time
import urllib.error
import urllib.request

GRAPHQL = "https://leetcode.com/graphql"
INDEX_URL = "https://leetcode.com/api/problems/all/"
CACHE_DIR = os.path.expanduser("~/.cache/lcfetch")
INDEX_PATH = os.path.join(CACHE_DIR, "index.json")
INDEX_MAX_AGE = 7 * 24 * 3600

# LeetCode sits behind Cloudflare and rejects requests with a default
# urllib/python User-Agent. A browser-like UA is required.
UA = ("Mozilla/5.0 (Macintosh; Intel Mac OS X 10_15_7) AppleWebKit/537.36 "
      "(KHTML, like Gecko) Chrome/125.0 Safari/537.36")

QUERY = """
query selectProblem($titleSlug: String!) {
  question(titleSlug: $titleSlug) {
    questionFrontendId
    title
    titleSlug
    difficulty
    isPaidOnly
    likes
    dislikes
    stats
    hints
    topicTags { name }
  }
}
"""


def http_json(url, payload=None, referer="https://leetcode.com/"):
    headers = {"User-Agent": UA, "Accept": "application/json", "Referer": referer}
    data = None
    if payload is not None:
        data = json.dumps(payload).encode()
        headers["Content-Type"] = "application/json"
    req = urllib.request.Request(url, data=data, headers=headers)
    try:
        with urllib.request.urlopen(req, timeout=20) as resp:
            return json.loads(resp.read().decode())
    except urllib.error.HTTPError as e:
        if e.code == 429:
            sys.exit("Rate limited by LeetCode. Wait a bit, or slow your loop down.")
        sys.exit(f"HTTP {e.code} from {url}: {e.reason}")
    except urllib.error.URLError as e:
        sys.exit(f"Network error reaching {url}: {e.reason}")


def load_index(refresh=False):
    """number/title -> slug map, cached on disk."""
    fresh = (
        not refresh
        and os.path.exists(INDEX_PATH)
        and time.time() - os.path.getmtime(INDEX_PATH) < INDEX_MAX_AGE
    )
    if fresh:
        with open(INDEX_PATH) as f:
            return json.load(f)

    raw = http_json(INDEX_URL)
    index = {}
    for item in raw.get("stat_status_pairs", []):
        stat = item["stat"]
        slug = stat["question__title_slug"]
        index[str(stat["frontend_question_id"])] = slug
        index[stat["question__title"].lower()] = slug

    os.makedirs(CACHE_DIR, exist_ok=True)
    with open(INDEX_PATH, "w") as f:
        json.dump(index, f)
    return index


def resolve_slug(arg, refresh=False):
    """Accept a number, a slug, or a title; return a slug."""
    arg = arg.strip()
    # Already looks like a slug and isn't a bare number -> use as-is.
    if re.fullmatch(r"[a-z0-9]+(-[a-z0-9]+)*", arg) and not arg.isdigit():
        return arg
    index = load_index(refresh)
    slug = index.get(arg) or index.get(arg.lower())
    if not slug:
        sys.exit(f"Couldn't resolve {arg!r}. Try the slug, or --refresh the index.")
    return slug


def fetch(slug):
    referer = f"https://leetcode.com/problems/{slug}/"
    body = http_json(GRAPHQL, {"query": QUERY, "variables": {"titleSlug": slug}}, referer)
    if body.get("errors"):
        sys.exit(f"GraphQL error: {body['errors'][0].get('message', 'unknown')}")
    q = (body.get("data") or {}).get("question")
    if not q:
        sys.exit(f"No problem found for slug {slug!r}.")

    # `stats` arrives as a JSON-encoded string, not an object.
    try:
        stats = json.loads(q.get("stats") or "{}")
    except json.JSONDecodeError:
        stats = {}

    likes, dislikes = q.get("likes") or 0, q.get("dislikes") or 0
    total = likes + dislikes
    return {
        "id": q.get("questionFrontendId"),
        "title": q.get("title"),
        "slug": q.get("titleSlug"),
        "difficulty": q.get("difficulty"),
        "paid_only": q.get("isPaidOnly"),
        "topics": [t["name"] for t in (q.get("topicTags") or [])],
        "acceptance": stats.get("acRate"),
        "submissions": stats.get("totalSubmission"),
        "likes": likes,
        "like_ratio": f"{100 * likes // total}%" if total else None,
        "hints": len(q.get("hints") or []),
        "url": referer,
    }


def header(p, minutes="", status=""):
    rows = [
        ("Problem", f"{p['id']}. {p['title']}"),
        ("Level", p["difficulty"] + ("  (premium)" if p["paid_only"] else "")),
        ("Topics", ", ".join(p["topics"])),
        ("Accept", p["acceptance"]),
        ("Hints", str(p["hints"]) if p["hints"] else ""),
        ("Date", time.strftime("%Y-%m-%d")),
        ("Time", f"{minutes} min" if minutes else ""),
        ("Status", status),
        ("Link", p["url"]),
    ]
    rule = "# " + "=" * 54
    lines = [rule]
    lines += [f"# {label:<8}: {value}" for label, value in rows if value]
    lines.append(rule)
    return "\n".join(lines)


def main():
    ap = argparse.ArgumentParser(description="Fetch LeetCode problem details.")
    ap.add_argument("problem", help="problem number, slug, or title")
    ap.add_argument("-m", "--minutes", default="", help="minutes spent")
    ap.add_argument("-s", "--status", default="", help="e.g. 'solved w/ hint'")
    ap.add_argument("--json", action="store_true", help="emit raw JSON instead")
    ap.add_argument("--refresh", action="store_true", help="refresh the problem index")
    args = ap.parse_args()

    problem = fetch(resolve_slug(args.problem, args.refresh))
    if args.json:
        print(json.dumps(problem, indent=2))
    else:
        print(header(problem, args.minutes, args.status))


if __name__ == "__main__":
    main()
