#include <iostream>

int main()
{
  double moon_grav = 0.17;
  int x, count;
  
  for(x = 0; x <= 100; x++)
  {
    std::cout << "Earth Pounds: " << x << " Moon Pounds: " << x * moon_grav << "\n";
    count++;

    if(count == 25)
    {
      std::cout << "\n\n";
      count = 0;
    }
  }
  return 0;
}
