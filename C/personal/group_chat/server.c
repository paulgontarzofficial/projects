#include <stdio.h>
#include <sys/socket.h>
#include <strings.h>
#include <arpa/inet.h>

int main()
{
  int socketFD = socket(AF_INET, SOCK_STREAM, 0);

  struct sockaddr_in address;
  address.sin_port = 8001;
  address.sin_family = AF_INET;

  char *ip = "0.0.0.0";
  inet_pton(AF_INET, ip, &address.sin_addr.s_addr);

  for(;;)
  {
    listen(socketFD,10);
  }
}
