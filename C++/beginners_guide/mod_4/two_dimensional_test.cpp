#include <iostream>
#include <cstdio>
#include <cstring>

int main()
{
  int i;
  char numbers[10][90] = {
    "Tom", "343-2344", 
    "Tim", "123-3232", 
  };
  

  for(i = 0; i < 10; i+=2)
  {
    std::cout << "Name: " << numbers[i] << " " << "Number: " << numbers[i+1] << "\n";
  }
  return 0;
}
