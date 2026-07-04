#include "io.h"
#include <iostream>


int main()
{
  int x = readNumber();
  int y = readNumber();

  int j = x + y;
  writeAnswer(j);

  return 0;
}
