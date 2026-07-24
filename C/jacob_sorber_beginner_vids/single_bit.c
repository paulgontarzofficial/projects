#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <stdint.h>

#define BITVALUE(X, N)(((X) >> (N)) & 0x1)

int main(void)
{
  uint32_t x = 42; // 101010
  printf("x = %d\n", x);

  printf("The bit stored at position three is: %d\n",(x >> 3) & 0x1);
  printf("The bit stored at position four is: %d\n",(x >> 4) & 0x1);
  printf("The bit stored at position five is: %d\n",BITVALUE(x,5));
  return EXIT_SUCCESS;
}
