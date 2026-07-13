#include <iostream>

void print(int x)
{
  std::cout << x << '\n';
}

int main()
{
  char ch{ 'a' };

  std::cout << ch << '\n';
  print(static_cast<int>(ch)); // Using static_cast to convert a to ASCII number.

  std::cout << static_cast<int>(ch) << '\n';
  
  std::cout << "\n\n";

  int s { -1 };
  unsigned int u { 4294967295 };

  std::cout << static_cast<unsigned int>(s) << '\n';
  std::cout << static_cast<int>(u) << '\n';
  return 0;
}
