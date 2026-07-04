#include <iostream>
#include "name.h"

int main()
{
  #ifdef MY_NAME
    std::cout << MY_NAME << "\n";
  #endif

  #ifdef PRINT_MAX
    std::cout << "Max\n";
  #endif

  std::cout << "My name is: " << MY_NAME << " and I am " << MY_AGE << " years old!" << "\n";
  return 0;
}
