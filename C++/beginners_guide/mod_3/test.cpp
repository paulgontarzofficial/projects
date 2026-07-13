#include <iostream>

int main()
{
  int count;

  for(count = 1000; count > 0; count = count - 2)
  {
    std::cout << count << "\n";
  }
  return 0;
}
