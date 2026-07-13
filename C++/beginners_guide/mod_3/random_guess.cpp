#include <iostream>
#include <cstdlib>

int main()
{
  int i;
  int magic;

  magic = rand();
  
  std::cout << "Here is a hint: " << magic << "\n";
  
  do {
    std::cout << "Welcome to the guessing game, please enter a guess: " << "\n";
    std::cin >> i;
    if(i != magic)
    {
      std::cout << "*** INCORRECT ***" << "\n";
    }
  }while(i != magic);
  
  std::cout << "*** CORRECT, YOU HAVE ESCAPED ***" << "\n";
  return 0;
}
