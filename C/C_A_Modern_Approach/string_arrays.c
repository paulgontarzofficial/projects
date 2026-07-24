#include <stdio.h>
#include <string.h>
#define MAX 10

int main()
{
  char date1[MAX] = "June 14";
  char *ptr;

  ptr = date1;

  printf("The length of the string is:%d\n", strlen(date1));
  for(int i = 0; i < strlen(date1); i++)
  {
    printf("%c",date1[i]);
  }
  
  printf("\n");
  printf("%c\n", ptr[0]);
  printf("\n");

  for(int i = 0; i < *ptr; i++)
  {  
    printf("%c", *(ptr)++);
  }
  printf("\n");
  printf("%p\n", ptr);
  printf("%c\n", *ptr);
  return 0;
}
