#include <iostream>

void print(int x)
{
  std::cout << "Inside function print: " << x << '\n';
}

int main()
{
  double y { 5.5 };

  print(y);

  std::cout << "Inside function main: " << y << '\n';

  return 0;
}
