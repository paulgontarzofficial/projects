#include <iostream>

void numbers(int x = 100, int y = 7);

int main()
{
  numbers();

  numbers(3);

  numbers(23,98);
  return 0;
}


void numbers(int x, int y)
{
  std::cout << x << " " << y << "\n";
}
