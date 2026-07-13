#include <iostream>

int main()
{
  int i;

  for(i = 0; i < 6; i++)
  {
    if(i == 1)
    {
      std::cout << "x is one" << "\n";
    }
    else if(i == 2)
    {
      std::cout << "x is two\n";
    }
    else if(i == 3)
    {
      std::cout << "x is three\n";
    }
    else
    {
      std::cout << "x is not between 1 and 3\n";
    }
  }
  return 0;
}
