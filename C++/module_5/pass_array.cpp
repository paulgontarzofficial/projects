#include <iostream>

void display(int num[10]);

int main()
{
  int t[10], i;

  for(i = 0; i < 10; i++) t[i]=i;

  display(t);

  return 0;
}

// Print Numbers

void display(int num[10])
{
  int i;

  for(i = 0; i < 10; i++) std::cout << num[i] << ' ';
}
