#include <iostream>
#include <cstring>
#include <cctype>

void strInvertCase(char *str);

int main()
{
  char str[80];

  strcpy(str, "This is A Test");

  strInvertCase(str);
  
  std::cout << str;

  return 0;
}

void strInvertCase(char *str)
{
  while(*str)
  {
    if(isupper(*str)) *str = tolower(*str);
    else if(islower(*str)) *str = toupper(*str);

    str++;
  }
}
