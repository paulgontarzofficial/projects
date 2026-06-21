#include <iostream>

class MyClass {
public:
  int x;
  MyClass(); // This is a constructor
  ~MyClass(); // This is a destructor
};

MyClass::MyClass() {
    x = 10;
}

MyClass::~MyClass() {
    std::cout << "Destructing...\n";
}

int main()
{
    MyClass ob1;
    MyClass ob2;

    std::cout << ob1.x << " " << ob2.x << "\n";

    return 0;
}
