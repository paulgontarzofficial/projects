https://github.com/CravateRouge/bloodyAD/wiki/User-Guide


```
# Recovering a tombstoned object: 
$ bloodyAD -u john -d bloody -p 'Password123!' --host 192.168.100.3 set restore 'S-1-5-21-1394970401-3214794726-2504819329-1104'

# Getting the writable objects:
bloodyad -H 10.129.14.232 -d checkpoint.htb -u alex.turner -p'Checkpoint2024!' get writable


```