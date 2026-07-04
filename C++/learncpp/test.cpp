#include <iostream>

int doubleNumber(int x) 
{
  return x * 2;
}

int main()
{
  int input;

  std::cout << "Please enter an integer value: " << "\n";
  std::cin >> input; 
  std::cout << "The number you entered doubled is: " << doubleNumber(input) << "\n";

  return 0;
}
