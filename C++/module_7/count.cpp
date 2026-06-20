#include <iostream>

int count();

int main()
{
  std::cout << count() << "\n";
  std::cout << count() << "\n";
  std::cout << count() << "\n";
  return 0;
}


int count()
{
  static int count = 0;
  ++count;
  return count;
}
