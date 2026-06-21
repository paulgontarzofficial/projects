```
# Obtaining users descriptions:
I have 
nxc ldap dc01.checkpoint.htb -u alex.turner -p 'Checkpoint2024!' -M get-desc-users

```

**Using the badsuccessor module**
```
proxychains nxc ldap eighteen.htb -u adam.scott -p'iloveyou1' -M badsuccessor 
[proxychains] config file found: /etc/proxychains4.conf
[proxychains] preloading /usr/lib/x86_64-linux-gnu/libproxychains.so.4
[proxychains] DLL init: proxychains-ng 4.17
[proxychains] Strict chain  ...  127.0.0.1:1080  ...  127.0.0.1:389  ...  OK
[proxychains] Strict chain  ...  127.0.0.1:1080  ...  127.0.0.1:389  ...  OK
[proxychains] Strict chain  ...  127.0.0.1:1080  ...  127.0.0.1:636  ...  OK
LDAP        127.0.0.1       389    DC01             [*] Windows 11 / Server 2025 Build 26100 (name:DC01) (domain:eighteen.htb) (signing:Enforced) (channel binding:No TLS cert) 
[proxychains] Strict chain  ...  127.0.0.1:1080  ...  127.0.0.1:389  ...  OK
LDAP        127.0.0.1       389    DC01             [+] eighteen.htb\adam.scott:iloveyou1 
BADSUCCE... 127.0.0.1       389    DC01             [+] Found domain controller with operating system Windows Server 2025: 224.0.0.1 (DC01.eighteen.htb)
BADSUCCE... 127.0.0.1       389    DC01             [+] Found 1 results
BADSUCCE... 127.0.0.1       389    DC01             IT (S-1-5-21-1152179935-589108180-1989892463-1604), OU=Staff,DC=eighteen,DC=htb
```