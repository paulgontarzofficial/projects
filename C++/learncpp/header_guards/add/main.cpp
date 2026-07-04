#include "add.h"
#include <iostream>

int add(int x, int y)
{
   return x + y;
}

int main()
{
  std::cout << "The values of x and y summed is: " << add(4,5) << "\n";

  return 0;
}
