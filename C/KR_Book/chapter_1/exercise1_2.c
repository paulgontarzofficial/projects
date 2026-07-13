#include <stdio.h>

int main()
{
  printf("Hello World\v");
  printf("\n");
  printf("Hello World\b");
  printf("\n");
  printf("\tHello World");
  printf("\n");
  printf("Hello World\g"); // Unknown escape sequence... still compiles though
  return 0;

}
