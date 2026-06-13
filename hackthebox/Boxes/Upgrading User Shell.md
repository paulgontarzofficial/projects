
This is all done on the target machine once we have established a shell. 
- Step 2 — Upgrade TTY once connected:
  python3 -c 'import pty; pty.spawn("/bin/bash")'
  Then:
  Ctrl+Z
  stty raw -echo; fg
  export TERM=xterm
