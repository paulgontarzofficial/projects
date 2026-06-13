#include <iostream>

int count;

void foo1();
void foo2();

int main()
{
  int i;

  for(i = 0; i < 10; i++){
    count = i * 2;
    foo1();
  }

  foo2();
}

void foo1(){
  std::cout << "Current value of global variable count: " << count << "\n";
}

void foo2(){
  int i;
  int count = 0;
  for(i = 0; i < 10; i++){
    count = i * 3;
    std::cout << "Current value of count within foo2(): " << count << "\n";
  }
}

