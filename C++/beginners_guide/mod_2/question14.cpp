#include <iostream>

int main()
{
  int temp, i, prime; 

  for(i = 2; i <= 100; i++)
  {
    if(i % 3 == 0 && i != 3)
    {
      continue;
    }
    else if(i % 5 == 0 && i != 5)
    {
      continue;
    }
    else if(i % 2 == 0 && i != 2)
    {
      continue;
    }
    else if(i % 7 == 0 && i != 7)
    {
      continue;
    }

    else 
    {
      std::cout << "**** "<< i << " **** is a prime number." << "\n";
    }

  }

  return 0;
}
