#include <iostream>

int implicitConvert(int x)
{
  return x;
}

int main()
{
  char x;
  std::cout << "Please enter a character: " << '\n';
  std::cin >> x;
  std::cout << "The character you entered was " << x << " ASCII code is " << implicitConvert(x) << '\n';
  return 0;
}
