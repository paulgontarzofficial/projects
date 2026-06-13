#include <iostream>
#include <cmath>

double hyp(double a, double b);

int main()
{

std::cout << "Hypotenuse of the triangle is: " << hyp(4.2, 5.9) << "\n";

return 0;

}

double hyp(double a, double b)
{
  a = a * a;
  b = b * b;

  return sqrt(a + b);
}


