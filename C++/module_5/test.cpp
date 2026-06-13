#include <iostream>

void foo();

int main()
{
  int i;

  for(i = 0; i < 9; i++)
  {
    std::cout << "Hello..." << i << "\n";
  }

  foo();
  foo2();
  return 0;
}


void foo()
{
  std::cout << "This is from foo()" << "\n";
}


void foo2()
{
  std::cout << "This is from foo2()" << "\n";
}
