#include <stdio.h>
#include <string.h>

int main()
{
  char str1[] = "This is str1 char array!";
  char str2[strlen(str1)];

  printf("The contents of str1: %s\n", str1);
  printf("The contents of str2: %s\n", str2);
  printf("Using strcpy...\n");

  strcpy(str2, str1);
  
  printf("The contents of str1: %s\n", str1);
  printf("The contents of str2: %s\n", str2);
}
