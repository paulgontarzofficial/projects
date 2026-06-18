#include <iostream>

int main()
{
  char ch;

  for(int i = 0; i < 10; i++)
  {
    ch = 'A' + i;
    std::cout << ch;

    ch = ch | 32;
    std::cout << ch << " ";
  }

  return 0;
}
