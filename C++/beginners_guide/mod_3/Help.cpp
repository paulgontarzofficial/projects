#include <iostream>

int main()
{
  int number;
  std::cout << "Help on:\n";
  std::cout << "1. if\n";
  std::cout << "2. switch\n";
  std::cout << "Please select a number: ";

  std::cin >> number;

  switch(number){
    case 1:
      std::cout << "The if statement\n\n";
      std::cout << "if(condition) statement\n";
      std::cout << "else statement\n";
      break;
    case 2:
      std::cout << "The switch statement\n\n";
      std::cout << "switch(expression) {\n";
      std::cout << "  case constant:\n";
      std::cout << "    statement sequence\n";
      std::cout << "     break;\n";
      std::cout << "}\n";
      break;
    default:
      std::cout << "Please type either 1 or 2...\n";
      break;
  }
  return 0;
}
