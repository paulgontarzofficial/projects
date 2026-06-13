
`# Syntax gobuster [mode] -u [target ip] -w [wordlist]`  

Gobuster can run in multiple scanning modes, at the time of writing these are: dir, dns and vhost.

DIR mode - Used for directory/file bruteforcing

`# Syntax gobuster dir -u [target ip] -w [wordlist] # Example gobuster dir -u http://192.168.0.1:8080 -w /usr/share/wordlists/dirbuster/directory-list-2.3-small.txt # Example to search for specific file extensions, like PHP. For multiple extensions: -x .php, .txt, ... gobuster dir -u http://192.168.0.1:8080 -x .php -w /usr/share/wordlists/dirbuster/directory-list-2.3-small.txt # Example which excludes pages with a certain length gobuster dir -u http://192.168.0.1:8080 -w /usr/share/wordlists/dirbuster/directory-list-2.3-small.txt --exclude-length 9265`  

DNS mode - Used for DNS subdomain bruteforcing

`# Syntax gobuster dns -d [target site] -w [wordlist] # Standard example gobuster dns -d example.com -w /usr/share/wordlists/dirbuster/directory-list-2.3-small.txt # Example with show ip gobuster dns -d example.com -w /usr/share/wordlists/dirbuster/directory-list-2.3-small.txt -i # Example of force processing of a domain that has wildcard entries gobuster dns -d 0.0.1.example.com -w /usr/share/wordlists/dirbuster/directory-list-2.3-small.txt --wildcard`  

VHOST mode - Used for VHOST bruteforcing

`# Syntax gobuster vhost -u [target site] -w [vhost list] # Example gobuster vhost -u https://example.com -w common-vhosts.txt`  

Global flags

**-h** : (--help) Print the global help menu.

**-z** : (--noprogress) Don't display progress.

**-o** : (--output [filename]) Output results to a file.

**-q** : (--quiet) Don't print banner and other noise.

**-t** : (--threads [number]) Number of concurrent threads (default 10).

**-v** : (--verbose) Verbose output (errors).

**-w** : (--wordlist [wordlist]) Path to wordlist.

DIR mode flags

**-h** : (--help) Print the DIR mode help menu.

**-f** : (--addslash) Append "/" to each request.

**-c** : (--cookies [string]) Cookies to use for the requests.

**-e** : (--expanded) Expanded mode, print full URLs.

**-x** : (--extensions [string]) File extension(s) to search for.

**-r** : (--followredirect) Follow redirects.

**-H** : (--headers [stringArray]) Specify HTTP headers, -H 'Header1: val1' -H 'Header2: val2'.

**-l** : (--includelength) Include the length of the body in the output.

**-k** : (--insecuressl) Skip SSL certificate verification.

**-n** : (--nostatus) Don't print status codes.

**-U** : (--username [string]) Username for Basic Auth.

**-P** : (--password [string]) Password for Basic Auth.

**-p** : (--proxy [string]) Proxy to use for requests [http(s)://host:port].

**-s** : (--statuscodes [string])Positive status codes (will be overwritten with statuscodesblacklist if set) (default "200,204,301,302,307,401,403").

**-b** : (--statuscodesblacklist [string]) Negative status codes (will override statuscodes if set).

**-u** : (--url [string]) The target URL.

**-a** : (--useragent [string]) Set the User-Agent string (default "gobuster/3.0.1").

**--timeout [duration]** : HTTP Timeout (default 10s).

**--wildcard** : Force continued operation when wildcard found.

DNS mode flags

**-h** : (--help) Print the DNS mode help menu.

**-d** : (--domain [string]) The target domain.

**-r** : (--resolver [string]) Use custom DNS server (format server.com or server.com:port).

**-c** : (--showcname) Show CNAME records (cannot be used with '-i' option).

**-i** : (--showips) Show IP addresses.

**--timeout [duration]** : DNS resolver timeout (default 1s).

**--wildcard** : Force continued operation when wildcard found.

VHOST mode flags

**-h** : (--help) Print the VHOST mode help menu.

**-r** : (--followredirect) Follow redirects.

**-H** : (--headers [stringArray]) Specify HTTP headers, -H 'Header1: val1' -H 'Header2: val2'.

**-c** : (--cookies [string]) Cookies to use for the requests.

**-k** : (--insecuressl) Skip SSL certificate verification.

**-U** : (--username [string]) Username for Basic Auth.

**-P** : (--password [string]) Password for Basic Auth.

**-u** : (--url [string]) The target URL.

**-p** : (--proxy [string]) Proxy to use for requests [http(s)://host:port].

**-a** : (--useragent [string]) Set the User-Agent string (default "gobuster/3.0.1").

**--timeout [duration]** : HTTP Timeout (default 10s).