#include <iostream>

void box(int length, int width, int height);

int main()
{
  box(34, 123 ,4);
  box(25, 13 ,4);
  box(74, 15 ,4);
}


void box(int length, int width, int height)
{
  std::cout << "Volume of the box is: " << length * width * height << "\n";
}
