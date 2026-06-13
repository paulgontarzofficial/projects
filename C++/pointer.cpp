#include <iostream>
using namespace std;

int main()
{
  int total;
  int *mem;
  int val;

  total = 3200;
  mem = &total;
  cout << "Memory address of var total: " << mem << '\n';
  val = *mem;
  cout << "Actual value grabbed at " << mem << " is " << val << '\n';

  return 0;

}
