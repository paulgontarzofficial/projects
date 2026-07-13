#include <iostream>
using namespace std;

int main()
{
  int num = 10;

  cout << "Current value of num is " << num << "\n";

  switch(num)
  {
    case 1:
    case 2:
    case 3:
      cout << "Num is less than 4...\n";
      break;
    case 4:
      cout << "Num is equal to 4...\n";
      break;
    default:
      cout << "Num is higher than 4...\n";
  }
  return 0;
}
