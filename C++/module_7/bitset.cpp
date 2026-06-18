#include <iostream>
#include <bitset>

int main()
{
  int i = 223;

  std::bitset<8> binary(i);

  std::cout << binary;
  return 0;
}
