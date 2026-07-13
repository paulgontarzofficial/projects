#include <iostream>
using namespace std;

int main()
{
  int a, b;

  cout << "Enter number for var a: ";
  cin >> a;
  cout << "Enter number for var b: ";
  cin >> b;
  
  if(b) cout << "Result: " << a / b << "\n";
  else cout << "Cannot divide by zero.\n";

  return 0;

}
