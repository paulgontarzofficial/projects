#include <cstring>
#include <iostream>
#include <cstdio>

int main()
{
  int i;
  char str[80];
  char numbers[10][80] = {
    "Tom", "555-3322", 
    "Jerry", "222-4144", 
    "Hank", "547-3432", 
    "John", "548-4324",
  };

  std::cout << "Please enter a name: " << "\n";
  std::cin >> str;

  for(i = 0; i < 10; i += 2)
  {
    if(!strcmp(str, numbers[i]))
    {
      std::cout << "Number is " << numbers[i+1] << "\n";
      break;
    }
    else if(i == 10)
    {
      std::cout << "Number could not be found" << "\n";
    }
  }
  return 0;
}
