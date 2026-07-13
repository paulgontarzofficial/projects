#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main()
{
  char str[80];
  strcpy(str, "This is a test using toupper function.");
  
  int i;
  for(i = 0; str[i]; i++) str[i] = toupper(str[i]);

  cout << str;
  return 0;
}
