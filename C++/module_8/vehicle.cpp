#include <iostream> 

class Vehicle{
public:
    int fuelcap;
    int mpg;
    int passengers;
};

int main()
{
  Vehicle minivan; // Creates the minivan object.

  minivan.passengers = 6;
  minivan.mpg = 23;
  minivan.fuelcap = 1;

  std::cout << minivan.passengers << "\n";
  std::cout << minivan.fuelcap<< "\n";
  std::cout << minivan.mpg<< "\n";

  return 0;
}
