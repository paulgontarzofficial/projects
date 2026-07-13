#include <iostream>

int main()
{
  double x, y;
  int *ptr;

  x = 123.3;
  ptr = (int *) &x;

  std::cout << "ptr: " << ptr << "\n";
  
  y = *ptr; // This output will not be the correct value. 

  std::cout << "Value of y: " << y << "\n";
  return 0;
}
