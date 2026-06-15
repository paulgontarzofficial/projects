#include <iostream>

void f(int i);
void f(double i);


int main()
{
  int z = 87;
  double y = 999;
  short x = 9;
  char w = 'w';


  f(z);
  f(y);
  f(x);
  f(w);

  return 0;
}

void f(int i)
{
  std::cout << "Inside f(int i) " << i << "\n";
}

void f(double i)
{
  std::cout << "Inside f(double i) " << i << "\n";
}
