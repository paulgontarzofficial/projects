#include <stdio.h>
#include <string.h>
#define MAX 100
int main()
{
  char str1[MAX] = "Hello from str1..";
  char str2[MAX] = "Hello from str2..";

  printf("The contents of str1: %s\n", str1);
  printf("The contents of str2: %s\n", str2);

  strcat(str2, str1);
  printf("The contents of str1: %s\n", str1);
  printf("The contents of str2: %s\n", str2);
}
