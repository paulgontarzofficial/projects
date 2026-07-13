#include <iostream>

int main()
{
  int *i, g[10];
  double *d, j[10];

  
  i = g;
  d = j;

  std::cout << "The outcome of i = g: " << g << "\n";
  std::cout << "The outcome of d = j: " << j << "\n\n";
  std::cout << "INT             DOUBLE" << "\n"; 
  for(int count = 0; count < 10; count++)
  {
    std::cout << i + count << " " << d + count << "\n";
  }

  return 0;

}
