#include <iostream>
#include <cstdio>
using namespace std;

int main()
{
  char str[80];

  cout << "Enter your string: ";
  gets(str);

  cout << "This is your string using gets() function: " << str << "\n";
  return 0;
}
