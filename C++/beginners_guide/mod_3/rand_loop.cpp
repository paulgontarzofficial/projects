#include <iostream>
#include <cstdlib>

int main()
{
  int random, i;
  
  random = rand();
  for(i = 0; random < 20000; i++) random = rand();

  std::cout << "Number is " << random << " and it took " << i << " times until it was greater.\n";
  return 0;
}
