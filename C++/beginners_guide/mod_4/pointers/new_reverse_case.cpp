#include <iostream>
#include <cctype>

int main()
{
  char str[80] = "ThiS Is A teSt.";
  char *ptr;

  ptr = str; // Starts at the address of str[0].
  
  std::cout << "Original String: " << str << '\n';
  
  while(*ptr){
    if(isupper(*ptr))
    {
      *ptr = tolower(*ptr);
    }
    else
    {
      *ptr = toupper(*ptr);
    }
    std::cout << "Current Mem Location: " << &ptr << '\n';
    ptr++;
  }

  std::cout << "Inverted String: " << str << '\n';
  return 0;
}
