#include <iostream>

void show_binary(unsigned int u);

int main()
{
  int x = 45;

  std::cout << "Original Value: " << x << "\n";
  show_binary(x); 

  x = x << 2;

  std::cout << "Variable shifted two places: " << x << "\n";
  show_binary(x);

  return 0;
}

void show_binary(unsigned int u)
{
  int t;

  for(t = 128; t > 0; t = t/2)
  {
    if(u & t) std::cout << "1 ";
    else std::cout << "0 ";
  }

  std::cout << "\n";
}
