#include <iostream>
#include <cstdlib>

int main(int argc, char *argv[])
{
  double a, b;

  if(argc!=3)
  {
    std::cout << "Usage: " << argv[0] << "<num1> <num2>.";
    return 1;
  }

  a = atof(argv[1]);
  b = atof(argv[2]);

  std::cout << a + b;

  return 0;
}
