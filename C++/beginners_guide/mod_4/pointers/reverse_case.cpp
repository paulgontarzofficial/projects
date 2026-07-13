#include <iostream>
#include <cctype>
#include <cstring>

int main()
{
  char str[80] = "This is a test.";
  int i;

  for(i = 0; i < strlen(str); i++)
  {
    if(isupper(str[i]))
    {
      continue;
    }
    else
    {
      str[i] = toupper(str[i]);
    }
  }

  std::cout << str << "\n";

  return 0;
}
