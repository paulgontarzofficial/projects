#include <iostream>

void power(int base, int exp);

int main()
{
  power(10,2);
  power(10,-2);
}

void power(int base, int exp)
{
  int i;
  if (exp < 0)
  {
    std::cout << "Cannot use negative values as exponents. Try again...\n";
    return; //Cannot get the power using a negative value.
  }

  i = 1;
  for(; exp; exp--)i = base * i;
  std::cout << "The answer is: " << i << "\n";
}
