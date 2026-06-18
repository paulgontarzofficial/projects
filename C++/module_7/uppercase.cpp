#include <iostream>

int main()
{
  char ch;

  for(int i = 0; i < 10; i++)
  {
    ch = 'a' + i;
    std::cout << ch;

    // This statement turns off the 6th bit.
    ch = ch & 223; // This representation is 223 in binary is 1101 1111
    std::cout << ch << " ";
  }

  std::cout << "\n";

  return 0;
}
