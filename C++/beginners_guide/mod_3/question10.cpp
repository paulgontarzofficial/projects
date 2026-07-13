#include <iostream>

int main()
{
  int i;

  for(i = 1; i < 1000; i *= 2)
  {
    std::cout << i << "\n";
  }

  return 0;
}
