#include <iostream> 

void show_binary(unsigned int u);

int main()
{
  show_binary(255);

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
