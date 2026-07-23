#include <stdio.h>

int main()
{
  int a = 1;

  int *pointer = &a;

  printf("The value at a is %d\n", *pointer);
  printf("The memory address is %p\n", pointer);

  return 0;
}
