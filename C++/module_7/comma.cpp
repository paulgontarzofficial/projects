#include <iostream>

int main()
{
  int i = 100;

  int k = 0;

  std::cout << "Value of k: " << k << "\n";

  k = (i++, i + 100, 1000 + i);

  std::cout << "Value of k after comma expression: " << k << "\n";

  return 0;

}
