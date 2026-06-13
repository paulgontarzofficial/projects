#include <iostream>

void swap(int *x, int *y);

int main()
{
  int i = 20;
  int j = 30;

  std::cout << "Initial values of i and j: " << i << " " << j << "\n";

  swap(&i,&j);

  std::cout << "New values of i and j: " << i << " " << j << "\n";
  
  return 0;
}

void swap(int *x, int *y)
{
  int temp;

  temp = *x;
  *x = *y;
  *y = temp;
}
