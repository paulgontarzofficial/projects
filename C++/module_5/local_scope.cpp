#include <iostream>

void f1();

int main()
{
  int val = 76;
  std::cout << "Printing variable val within main() " << val << "\n";
  f1();
  std::cout << "Printing variable val within main() " << val << "\n";
}

void f1()
{
  int val = 88;
  std::cout << "Printing vaiable val within the f1() function " << val << "\n";
}
