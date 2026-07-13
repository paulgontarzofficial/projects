#include <iostream>

int main()
{
  char op;
  double a, b, answer;
  std::cout << "Please enter a double value: ";
  std::cin >> a;
  std::cout << "Please enter a second double value: ";
  std::cin >> b;

  std::cout << "Please enter +, -, *, or /: ";
  std::cin >> op;
  
  if(op == '+')
  {
   answer = a + b; 
   std::cout << a << " + " << b << " is " << answer; 
  }
  else if(op == '-')
  {
    answer = a - b;
    std::cout << a << " - " << b << " is " << answer; 
  }
  else if(op == '*')
  {
    answer = a * b;
    std::cout << a << " * " << b << " is " << answer; 
  }
  else if(op == '/')
  {
    answer = a / b;
    std::cout << a << " / " << b << " is " << answer; 
  }
  else
  {

  }

  return 0;
}
