#include <iostream>
#include <cstdio>
#include <string>

int main()
{
  char ch[80];

  std::cout << "Please enter a string: " << "\n";
  std::cin.getline(ch, sizeof(ch));
  std::cout << "This is the string that was entered: " << ch << "\n";

  return 0;

}
