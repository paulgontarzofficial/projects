#include <iostream>

int main()
{
  unsigned char ch;
  
  ch = 1;

  while(ch){
    std::cout << ch << "\n";
    ++ch;
  }

  return 0;
}
