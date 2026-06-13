#include <iostream>

double reciprocal(double x);

int main() 
{
  double t = 10.0;

  std::cout << "Reciprocal of 10.0 is " << reciprocal(t) << "\n";

  std::cout << "Value of t is still: " << t << "\n";

  return 0;
}

// Return the reciprocal of a value. 

double reciprocal(double x)
{
  x = 1 / x; 

  return x;
}
