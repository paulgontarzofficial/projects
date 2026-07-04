Target IP: 10.129.20.126

### NMAP Scan 
```
┌──(kali)─(kali㉿kali)-[~/hackthebox/return]
└─$ nmap -sVC 10.129.20.126 -oA ../sea/scan
Starting Nmap 7.99 ( https://nmap.org ) at 2026-06-24 07:57 -0700
Nmap scan report for 10.129.20.126
Host is up (0.086s latency).
Not shown: 998 closed tcp ports (reset)
PORT   STATE SERVICE VERSION
22/tcp open  ssh     OpenSSH 8.2p1 Ubuntu 4ubuntu0.11 (Ubuntu Linux; protocol 2.0)
| ssh-hostkey: 
|   3072 e3:54:e0:72:20:3c:01:42:93:d1:66:9d:90:0c:ab:e8 (RSA)
|   256 f3:24:4b:08:aa:51:9d:56:15:3d:67:56:74:7c:20:38 (ECDSA)
|_  256 30:b1:05:c6:41:50:ff:22:a3:7f:41:06:0e:67:fd:50 (ED25519)
80/tcp open  http    Apache httpd 2.4.41 ((Ubuntu))
|_http-server-header: Apache/2.4.41 (Ubuntu)
|_http-title: Sea - Home
| http-cookie-flags: 
|   /: 
|     PHPSESSID: 
|_      httponly flag not set
Service Info: OS: Linux; CPE: cpe:/o:linux:linux_kernel

Service detection performed. Please report any incorrect results at https://nmap.org/submit/ .
Nmap done: 1 IP address (1 host up) scanned in 11.80 seconds
```

### Website Enumeration

![[Pasted image 20260624102536.png]]
- Going to the website, this is the home page that we are taken to. 
- Using the tool `gobuster` or `ffuf` we can enumerate some the directories that are within the page. 

```
┌──(kali)─(kali㉿kali)-[~/hackthebox/sea]                                                                
└─$ gobuster dir -u http://sea.htb/ -w /usr/share/seclists/Discovery/Web-Content/raft-medium-directories.txt                                                                                                       
===============================================================                                          
Gobuster v3.8.2                                                                                          
by OJ Reeves (@TheColonial) & Christian Mehlmauer (@firefart)                                            
===============================================================                                          
[+] Url:                     http://sea.htb/                                                             
[+] Method:                  GET                                                                         
[+] Threads:                 10                                                                          
[+] Wordlist:                /usr/share/seclists/Discovery/Web-Content/raft-medium-directories.txt       
[+] Negative Status codes:   404                                                                         
[+] User Agent:              gobuster/3.8.2                                                              
[+] Timeout:                 10s                                                                         
===============================================================                                          
Starting gobuster in directory enumeration mode                                                          
===============================================================                                          
plugins              (Status: 301) [Size: 231] [--> http://sea.htb/plugins/]                             
themes               (Status: 301) [Size: 230] [--> http://sea.htb/themes/]                              
data                 (Status: 301) [Size: 228] [--> http://sea.htb/data/]                                
home                 (Status: 200) [Size: 3650]                                                          
404                  (Status: 200) [Size: 3341]                                                                                                                                                                    
messages             (Status: 301) [Size: 232] [--> http://sea.htb/messages/]                            
0                    (Status: 200) [Size: 3650]                              
```
- There are a few directories that stick out to us including the `plugins`, `themes`, and `data` directories. 
- Trying to navigate to them, we are given a Forbidden error page as shown below. 

![[Pasted image 20260624102851.png]]

**Looking at Source Code**

```
<!DOCTYPE html>
<html lang="en">
    <head>
    	<meta charset="UTF-8">
    	<meta http-equiv="X-UA-Compatible" content="IE=edge">
    	<meta name="viewport" content="width=device-width, initial-scale=1">
    	
        <title>Sea - Home</title>
        <meta name="description" content="A page description is also good for search engines.">
        <meta name="keywords" content="Enter, page, keywords, for, search, engines">
    	
        <link rel="stylesheet" href="https://maxcdn.bootstrapcdn.com/bootstrap/3.3.7/css/bootstrap.min.css" integrity="sha384-BVYiiSIFeK1dGmJRAkycuHAHRg32OmUcww7on3RYdg4Va+PmSTsz/K68vbdEjh4u" crossorigin="anonymous">

	<!-- Admin CSS -->
	
	<!-- Theme CSS -->
	<link rel="stylesheet" href="http://sea.htb/themes/bike/css/style.css">
    </head>

    <body>
    	<div class="hero">
    		<div class="parallax-layer layer-6"></div>
    		<div class="parallax-layer layer-5"></div>
    		<div class="parallax-layer layer-4"></div>
    		<div class="parallax-layer bike-1"></div>
    		<div class="parallax-layer bike-2"></div>
    		<div class="parallax-layer layer-3"></div>
    		<div class="parallax-layer layer-2"></div>
    		<div class="parallax-layer layer-1"></div>
    		<div class="logo">
    			<center><img src="http://sea.htb/themes/bike/img/velik71-new-logotip.png" alt="" /></center>
    		</div>
    	</div>
```
- Taking a look, we can see that there is an img src html tag that is given for the logo, and there is a link to a `style.css` sheet that we are able to view. 
- We still do not know the CMS that is running for this server, however with some OSINT, we are able to google search and find what most likely is running in the background. 

**Style.css**
```
html {
  min-height: 100%;
  position: relative;
}

body {
  color: #fff;
  background: #73BDFE;
  margin-bottom: 100px;
  font-family: Lucida Sans Unicode, Verdana;
}

a, a:hover {
  text-decoration: none;
  border-bottom: 1px dotted #fff;
}

h3 {margin: 0;}
*:focus {outline: none;}
.navbar-nav > .active a {
  color: #fff !important;
  background-color: #12212F !important;
}

.spacer20 {height: 20px;}
.padding20 {padding: 20px;}
.rounded5 {border-radius: 5px;}

.grayFont {color: #444;}
.blueBackground {background: #f4bd00;}
.whiteBackground {background: #fff;}

.navbar {
  border: 0;
  border-radius: 0;
  background-color: #12212F;
}

.navbar li a {
  border: 0;
  color: #fff;
  display: block;
  text-transform: uppercase;
  padding: 25px 20px 25px 25px;
}

ul.nav.navbar-nav a:hover {
  color: #1ab;
}

footer a, footer a:hover, .navbar a {
  color: #fff;
  text-decoration: none;
  border-bottom: 1px dotted #fff;
}

footer {
  bottom: 0;
  width: 100%;
  position: absolute;
  background: #1f2b33;
}

body {
  margin: 0px;
}

.hero {
  width: 100%;
  min-height: 450px;
  position: relative;
  top: 0;
  left: 0;
  background-color: #d9edfd;
}

.layer-1 {
  -webkit-animation: parallax_fg linear 20s infinite both;
  animation: parallax_fg linear 20s infinite both;
  background: url(../img/1.png) 0 100% repeat-x;
  z-index: 1;
  position: absolute;
  bottom: 0;
  left: 0;
  width: 100%;
  height: 100%;
  background-size: auto 136px;
}

.layer-2 {
  -webkit-animation: parallax_fg linear 30s infinite both;
  animation: parallax_fg linear 30s infinite both;
  background: url(../img/2.png) 0 100% repeat-x;
  z-index: 1;
  position: absolute;
  bottom: 0;
  left: 0;
  width: 100%;
  height: 100%;
  background-size: auto 145px;
}

.layer-3 {
  -webkit-animation: parallax_fg linear 55s infinite both;
  animation: parallax_fg linear 55s infinite both;
  background: url(../img/3.png) 0 100% repeat-x;
  z-index: 1;
  position: absolute;
  bottom: 0;
  left: 0;
  width: 100%;
  height: 100%;
  background-size: auto 158px;
}

.layer-4 {
  -webkit-animation: parallax_fg linear 75s infinite both;
  animation: parallax_fg linear 75s infinite both;
  background: url(../img/4.png) 0 100% repeat-x;
  z-index: 1;
  position: absolute;
  bottom: 0;
  left: 0;
  width: 100%;
  height: 100%;
  background-size: auto 468px;
}

.layer-5 {
  -webkit-animation: parallax_fg linear 95s infinite both;
  animation: parallax_fg linear 95s infinite both;
  background: url(../img/5.png) 0 100% repeat-x;
  z-index: 1;
  position: absolute;
  bottom: 0;
  left: 0;
  width: 100%;
  height: 100%;
  background-size: auto 311px;
}

.layer-6 {
  -webkit-animation: parallax_fg linear 120s infinite both;
  animation: parallax_fg linear 120s infinite both;
  background: url(../img/6.png) 0 100% repeat-x;
  z-index: 1;
  position: absolute;
  bottom: 0;
  left: 0;
  width: 100%;
  height: 100%;
  background-size: auto 222px;
}

.bike-1,
.bike-2 {
  background: url(../img/bike.png) 0 100% no-repeat;
  z-index: 1;
  position: absolute;
  bottom: 100px;
  left: 0;
  width: 100%;
  height: 100%;
  background-size: auto 75px;
}

.bike-1 {
  -webkit-animation: parallax_bike linear 10s infinite both;
  animation: parallax_bike linear 10s infinite both;
}

.bike-2 {
  -webkit-animation: parallax_bike linear 15s infinite both;
  animation: parallax_bike linear 15s infinite both;
}

@-webkit-keyframes parallax_fg {
  0% {
    background-position: 2765px 100%;
  }
  100% {
    background-position: 550px 100%;
  }
}

@keyframes parallax_fg {
  0% {
    background-position: 2765px 100%;
  }
  100% {
    background-position: 550px 100%;
  }
}

@-webkit-keyframes parallax_bike {
  0% {
    background-position: -300px 100%;
  }
  100% {
    background-position: 2000px 100%;
  }
}

@keyframes parallax_bike {
  0% {
    background-position: -300px 100%;
  }
  100% {
    background-position: 2000px 100%;
  }
}

.logo {
  margin: 70px auto;
  // left: 50%;
  // display: block;
  position: absolute;
  z-index: 2;
  width: 100%;
}

.dark-bg {
  background-color: #12212f;
  padding: 50px 50px;
}

.dark-bg img {
  display: block;
  margin: 0 auto;
  width: auto;
  max-width: 100%;
}

.light-bg {
  background-color: #fff;
  padding: 50px 50px;
}

.light-bg img {
  display: block;
  margin: 0 auto;
  width: auto;
  max-width: 100%;
}

.extra {
  max-width: 700px;
  margin: 0 auto;
  font-size: 18px;
  color: #12202F;
  letter-spacing: 0px;
  line-height: 27px;
}
```
- Looking up `@keyframes parallax_fg` on github, we were able to find the specific theme and CMS that is currently being used. 

Link: `https://github.com/robiso/bike`

![[Pasted image 20260624103735.png]]
- Now that we know the CMS, let us try to see if there are any CVE's or exploits that are available to us that we can utilize. 
- **Question: We still don't have the version, does that matter?**


```
tcp    LISTEN  0       4096         127.0.0.1:8080         0.0.0.0:*                                                                                                                                               
tcp    LISTEN  0       10           127.0.0.1:52241        0.0.0.0:* 
```