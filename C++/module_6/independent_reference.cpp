#include <iostream>

int main()
{
  int j, k;

  int &i = j; // This is an independent reference. 
  
  j = 10;

  std::cout << j << " " << i;

  k = 121;
  i = k;

  std::cout << "\n" << j << "\n";
  return 0;
}
