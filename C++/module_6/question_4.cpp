#include <iostream>
#include <cmath>

void myround(double &i);

int main()
{
  double j = 10.4; 
  myround(j);

  return 0;
}

void myround(double &i)
{
  double k = 0.0;
  modf(i, &k);
  std::cout << i << " " << k << "\n";
}
