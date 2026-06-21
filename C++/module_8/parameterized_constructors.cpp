#include <iostream>

class MyClass {
  public:
    int x;

  MyClass(int i);
  ~MyClass(); 
};

MyClass::MyClass(int i){
  x = i;
  std::cout << x << "\n";
}

MyClass::~MyClass() {
  std::cout << "Destructing object who's value is: " << x << "\n";
}

int main()
{
  MyClass ob1(34);
  MyClass ob2(54);

  return 0;
}
