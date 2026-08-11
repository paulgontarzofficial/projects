#include <stdio.h>
#include <stdint.h>
int main()
{
  int8_t x = 0xE9;
  int8_t y = 0xD5;
  int8_t sum = x * y;
  printf("%d\n", sum);
  return x * y;
}
