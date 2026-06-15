#include <iostream>

// Using reference parameters witin a function. 

void swap(int &x, int &y); // Declaring reference parameters, we no longer need 
                           // to pass int *x and int *y, instead we pass 
                           // int &x and int &y because the compiler will automatically
                           // know that you want to use call-by-reference. 

int main()
{
  int i = 40;
  int j = 50;

  std::cout << "Initial values prior to swap: " << i << " " << j << "\n";

  swap(i,j);
  
  std::cout << "Initial values prior to swap: " << i << " " << j << "\n";
  
  return 0;
}



void swap(int &x, int &y)
{
  int temp;

  temp = x;
  x = y;
  y = temp;
}
