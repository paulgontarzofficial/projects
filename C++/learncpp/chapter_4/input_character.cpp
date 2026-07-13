#include <iostream>

void getChar()
{
  char ch {};
  std::cout << "Please enter a character: " << '\n';
  std::cin >> ch;
  std::cout << "You entered " << ch << " ASCII value is " << static_cast<int>(ch) << '\n';
}

int main()
{
  getChar();

  return 0;
}
