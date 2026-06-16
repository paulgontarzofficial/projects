#include <iostream>
#include <cmath>

void myround(double &i);

int main()
{
  double j = 10.5;

  std::cout << "Original value: " << j << "\n";
  myround(j);

  return 0;
}

void myround(double &i)
{
  double k = 0.0;
  double frac = modf(i, &k);

  if(frac > 0.5) ++k;
  std::cout << "Rounded value: " << k << "\n";
}
