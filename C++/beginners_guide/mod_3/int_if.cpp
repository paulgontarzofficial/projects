#include <iostream>

int main()
{
  int a, b;

  std::cout << "Please enter a number: " << "\n";
  std::cin >> a;
  std::cout << "Please enter a number: " << "\n";
  std::cin >> b;
  
  if(b)
  {
    std::cout << "The result of " << a << " / " << b << " is " << a / b << "\n";
  }
  else
  {
    std::cout << "Cannot divide by zero!";
  }

  return 0;
}
