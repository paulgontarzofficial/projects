#include <iostream>

int main()
{
  int num;

  std::cout << "Please enter a number from 1 to 3: " << "\n";

  std::cin >> num;

  switch(num){
    case 1:
      std::cout << "A rolling stone gathers no moss.\n";
      break;
    case 2:
      std::cout << "A bird in hand is worth two in the bush.\n";
      break;
    case 3:
      std::cout << "A fool and hist money are soon parted.\n";
      break;
    default:
      std::cout << "You must enter a number 1 through 3... try again.\n";
  }
  return 0;

}
