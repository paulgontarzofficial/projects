#include <iostream>

int main()
{
  int sample[10];
  int i;
  
  // We are effectively loading the array with values. 
  for(i = 0; i < 10; i++) sample[i] = i;
  
  for(i = 0; i < 10; i++)
  {
    std::cout << "The value held in sample[" << i << "] is: " << sample[i] << "\n";
  }
  return 0;
}
