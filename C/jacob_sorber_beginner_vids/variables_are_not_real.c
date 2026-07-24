#include <stdio.h>

int main()
{
  int a = 2323;
  int b = 34992;
  int c[1] = {34};
  int d[1] = {232};
  
  printf("The address of variable a is: %p\n", &a);
  printf("The address of variable b is: %p\n", &b);
  printf("The address of variable c is: %p\n", c);
  printf("The address of variable d is: %p\n", a);
}
