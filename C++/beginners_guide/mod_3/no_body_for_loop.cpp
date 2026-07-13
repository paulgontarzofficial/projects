#include <iostream>
#include <cstdlib>

int main()
{
  int i;
  int sum = 0;

  for(i = 1; i <= 10; sum += i++) ;
  
  std::cout << "The sum is: " << sum << "\n";

  return 0;
}
