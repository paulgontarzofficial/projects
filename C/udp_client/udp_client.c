#include <stdio.h>
#include <strings.h>
#include <sys/types.h>
#include <arpa/inet.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <string.h>
#define PORT 5000
#define MAXLINE 1000

int main()
{
  char buffer[100];
  char *message = "Hello Client.";
  int sockfd, len;
  struct sockaddr_in servaddr, cliaddr;
  bzero(&servaddr, sizeof(servaddr));

  //create the UDP Socket 
  sockfd = socket(AF_INET, SOCK_DGRAM, 0);
  servaddr.sin_addr.s_addr = htonl(INADDR_ANY);
  servaddr.sin_port = htons(PORT);
  servaddr.sin_family = AF_INET;

  // bind the server address to socket descriptor
  bind(sockfd, (struct sockaddr*)&servaddr, sizeof(servaddr));
  
  // recieve the datagram
  len = sizeof(cliaddr);
  int n = recvfrom(sockfd, buffer, sizeof(buffer), 0, (struct sockaddr*)&cliaddr, &len);

  buffer[n] = '\0';
  puts(buffer);

  sendto(sockfd, message, strlen(message), 0, (struct sockaddr*)&cliaddr, sizeof(cliaddr));

}
