#include <iostream>


int main()
{
  bool b1 { true };
  bool b2 {};

  std::cout << b1 << "\n";
  std::cout << b2 << "\n";
  
  std::cout << "Using std::boolalpha\n";
  std::cout << std::boolalpha; 
  std::cout << b1 << "\n";
  std::cout << b2 << "\n\n";
  
  bool b3 = 0;
  bool b4 = -3;

  std::cout << "Integer zero: " << b3 << "\n";
  std::cout << "Integer -3: " << b4 << "\n\n";

  return 0;
}
