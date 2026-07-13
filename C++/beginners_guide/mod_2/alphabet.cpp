#include <iostream>

int main()
{
  char ch;
  char letter; 
  for(ch = 'A'; ch <= 'Z'; ch++)
  {
    std::cout << ch;

    if(ch == 'Z')
    {
      std::cout << "\n";
    }
  }
  
  return 0;
}
