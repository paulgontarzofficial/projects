#include <iostream>
#include <cstdlib>

int main()
{
  int guess, magic;

  magic = rand();

  std::cout << "Please enter a guess: " << "\n";
  std::cin >> guess;

  if(guess == magic)
  {
    std::cout << "That is correct..." << "\n";
  }
  else
  {
    if(guess > magic)
    {
      std::cout << "That guess is too high!";
    }
    else
    {
      std::cout << "That guess is too low!";
    }
  }
  return 0;
}
