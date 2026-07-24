#include <stdio.h>

int main(int argc, char *argv[])
{
  printf("The number of arguments that were taken in: %d\n", argc);

  for(int i = 0; i < 10; i++)
  {
    printf("The argument stored in argv[%d] is: %s\n", i, argv[i]);
  }
}
