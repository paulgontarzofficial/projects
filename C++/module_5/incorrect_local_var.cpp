#include <iostream>

void incorrect();
int i;

int main()
{
  for(i = 0; i < 3; i++) incorrect();
}

void incorrect()
{
  int var = 99;
  std::cout << "Variable within incorrect(): " << var << "\n";
  var++;
}
