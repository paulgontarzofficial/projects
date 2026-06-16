#include <iostream>

void swap(int &x, int &y);
void minSwap(int &x, int &y);


int main()
{
  int i, j;
  
  i = 10;
  j = 20;

  std::cout << "Initial values of i and j: ";
  std::cout << i << ' ' << j << "\n";

  swap(j, i);
  minSwap(j, i);

  std::cout << "Swapped values of i and j: ";
  std::cout << i << ' ' << j << "\n";
}

void swap(int &x, int &y)
{
  int temp;

  temp = x;
  x = y;
  y = temp;
}

void minSwap(int &x, int &y)
{
  if(x > y) std::cout << "This is the smaller value: " << y << "\n";
  else std::cout << "This is the smaller value: " << x << "\n";

}
