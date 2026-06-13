
**List Shares using NXC**
```
nxc smb 10.129.232.128 -u rose -p'KxEPkKe6R8su' --shares
```

**Connecting to a Share using smbclient**
Authenticated:
```
smbclient //[ip]/[share name] -U [username] [password]
```
Null Session:
```
smbclient //[ip]/[share name] -N
```


