#include <stdio.h>

int main()
{
  int i = 5;

  int *pointer;
  
  pointer = &i;
  printf("The value of the pointer is= %d\n", *pointer);
  printf("The memory address of the pointer is= %p\n", pointer);

  *pointer = 43;
  
  printf("After new assignment\n\n");
  printf("The value of the pointer is= %d\n", *pointer);
  printf("The memory address of the pointer is= %p\n", pointer);

  return 0;
}
