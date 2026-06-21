
https://www.netexec.wiki/mssql-protocol/mssql-upload-download

**Using sqsh**
```
# Connect with SQL authentication
sqsh -S target.com -U sa -P password

# Connect with Windows authentication
sqsh -S target.com -U DOMAIN\\username -P password
```

**Using netexec**

Checking Authentication: 
```
nxc mssql 192.168.31.126 -u sa -p 'Password@123' --local-auth
```

DB Command Execution:
```
nxc mssql 192.168.31.126 -u sa -p 'Password@123' --local-auth -q 'SELECT name FROM master.dbo.sysdatabases;'
```

Command Execution:
```
nxc mssql 192.168.31.126 -u sa -p 'Password@123' --local-auth -x ipconfig
nxc mssql 192.168.31.126 -u administrator -p 'Ignite@987' -x ipconfig
```

**MySQL Enumeration**

```
SELECT database(); – Identifies the database you are currently using.

SELECT name FROM sys.databases;– Lists all available databases on the server.

SHOW TABLES; – Lists all tables in the currently selected database.

SHOW COLUMNS FROM table_name; – Lists the columns, data types, and properties for a specific table.

SELECT host, user FROM mysql.user; – Lists all database user accounts

```

**Using msssqlclient.py**

Basic Authentication using User:password
```
mssqlclient.py kevin:'iNa2we6haRj2gaw!'@10.129.17.17 
```

