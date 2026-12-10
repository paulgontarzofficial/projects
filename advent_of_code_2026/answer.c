#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>
#include "tlpi_hdr.h"

#define BUF_SIZE 8096


int main() {

  ssize_t numRead;
  int input_fd;
  input_fd = open("input.txt", O_RDONLY);

  char buffer[BUF_SIZE];
  char nums[BUF_SIZE];

  
  if (input_fd < 0){
    printf("Error encountered: failed to open input.txt\n");
  }
  numRead = read(input_fd, buffer, BUF_SIZE); 
  buffer[numRead] = '\0';

  if (numRead == -1) {
    printf("Read complete\n");
  }
  
  

  for(int i = 0; i < sizeof(buffer); i++){
    if (buffer[i] == '\0'){
      break;
    }
    strcat(buffer[i], nums);
    //for(int j = 0; j < 4; j++){
    //  printf("%c", buffer[i+j]); 
    //}
    //i = i + 3;
  
  }
  printf("%d\n", nums);
}
