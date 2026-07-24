#include <iostream>

class MyClass {
  int x;
public:
  MyClass(int i) {
    x = i;
    std::cout << "Inside constructor\n";
  }

  ~MyClass() {std::cout << "Destructing\n"; }
  int getx() { return x; }
  void setx(int i) { x = i; }
};

void display(MyClass &ob)
{
  std::cout << ob.getx() << "\n";
}

void change(MyClass &ob)
{
  ob.setx(100);
}

int main()
{
  MyClass a(10);

  std::cout << "Before calling display().\n";
  display(a);
  std::cout << "After display() returns.\n";

  change(a);
  std::cout << "After calling change().\n";
  display(a);

  return 0;
}
