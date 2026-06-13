#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
  int i;
  int sum = 0;

  for(i = 0; i <= 10; sum += i++) ;

  cout << "Sum of numbers 1-10 is: " << sum << " \n";
  return 0;
}
