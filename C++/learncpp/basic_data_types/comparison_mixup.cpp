#include <iostream>

int main()
{
  unsigned int x{1};
  int y{-1};

  if(y < x)
  {
    std::cout << "-1 is less than 1." << "\n";
  }
  else 
  {
    std::cout << "-1 is greater than 1." << "\n";
    std::cout << "The value of y is: " << y << "\n";
  }


  return 0;
}
