#include <iostream>

int main()
{
  int *p, num;

  p = &num;

  *p = 100;
  std::cout << num << " ";

  (*p)++;

  std::cout << num << " ";
  
  (*p)--;

  std::cout << num << " ";

  return 0;
}
