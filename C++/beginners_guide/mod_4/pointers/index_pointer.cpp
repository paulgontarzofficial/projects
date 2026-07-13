#include <iostream>
#include <cctype>
#include <cstring>

int main()
{
  char str[80] = "ThiS Is A TEst.";
  char *ptr;

  int i;
  
  ptr = str;
  
  std::cout << "Original String: " << str << "\n";

  for(i = 0; i < strlen(str); i++)
  {
    if(isupper(ptr[i]))
    {
      ptr[i] = tolower(ptr[i]);
    }
    else 
    {
      ptr[i] = toupper(ptr[i]);
    }
  }

  std::cout << "Inverted String: " << str;
  return 0;
}
