#include <iostream>

void show_binary(unsigned int u);

int main()
{
  int i = 1, t;

  for(t = 0; t < 8; t++)
  {
    show_binary(i);
    i = i << 1;
  }

  std::cout << "\n";

  for(t = 0; t < 8; t++)
  {
    show_binary(i);
    i = i >> 1;
  }

  std::cout << "\n";
  return 0;

}

void show_binary(unsigned int u)
{
  int t;
    
    for(t = 128; t > 0; t = t/2){
      if(u & t) std::cout << "1 ";
      else std::cout << "0 ";  

  }
      std::cout << "\n";

}
