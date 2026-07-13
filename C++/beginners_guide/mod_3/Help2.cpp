#include <iostream>

int main()
{
  int number;
  do {
    std::cout << "Help on:\n";
    std::cout << "1. if\n";
    std::cout << "2. switch\n";
    std::cout << "3. for\n";
    std::cout << "4. while\n";
    std::cout << "5. do-while\n";
    std::cout << "Please select a number: ";
    std::cin >> number;
  } while( number < 1 || number > 5 ); 

  std::cout << "\n\n";
  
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
    case 3:
      std::cout << "The for loop\n\n";
      std::cout << "for(initialization; expression; increment) {\n";
      std::cout << "    statement sequence\n";
      std::cout << "}\n";
      break;
    case 4:
      std::cout << "The while loop\n\n";
      std::cout << "while(expression) {\n";
      std::cout << "statement\n";
      std::cout <<"}\n";
      break;
    case 5:
      std::cout << "The do-while loop\n\n";
      std::cout << "do {\n";
      std::cout << "  statements;\n";
      std::cout << "}while(condition);\n";
      break;
    default:
      std::cout << "Please type a number between 1 and 5...\n";
      break;
      }
  return 0;
}
