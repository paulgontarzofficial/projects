#include <iostream>
#ifndef IO_H
#define IO_H

int readNumber()
{
  std::cout << "Enter an integer: ";
  int input;
  std::cin >> input;

  return input;
}

void writeAnswer(int x)
{
   std::cout << x << "\n";
}

#endif
