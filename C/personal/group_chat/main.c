#include <stdio.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <string.h>
int main()
{

  // Create a socket 
  int socketFD = socket(AF_INET, SOCK_STREAM,0);

  char *ip = "192.168.0.156";
  struct sockaddr_in address; 
  inet_pton(AF_INET, ip, &address.sin_addr.s_addr);

  address.sin_family = AF_INET;
  address.sin_port = htons(8001);
  
  int result = connect(socketFD, (struct sockaddr*)&address, sizeof(address));

  if(result == 0)
  {
    printf("The connection has been established!");
  }

  char buffer[] = "This is a test message";
  int send_message = send(socketFD, &buffer, strlen(buffer), 0);



}
