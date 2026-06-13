#include <iostream>
using namespace std;

int main()
{
  int num;

  cout << "Enter a number 1 to 3: ";
  cin >> num;

  switch(num) {
    case 1:
      cout << "1 is a Porsche...\n";
      break;
    case 2:
      cout << "2 is a Mazda...\n";
      break;
    case 3:
      cout << "3 is a Toyota...\n";
      break;
    default:
      cout << "You must enter either 1, 2, or 3.\n";
  }
  return 0;
}
