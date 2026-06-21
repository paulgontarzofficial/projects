#include <iostream>

class Vehicle {
  public:
    int fuelcap;
    int passenger;
    int mpg;
};

int main()
{

  int range;
  Vehicle minivan;
  Vehicle sportscar;

  minivan.fuelcap = 16;
  minivan.passenger = 5;
  minivan.mpg = 23;

  sportscar.passenger = 2;
  sportscar.mpg = 11;
  sportscar.fuelcap = 8;
  
  range = minivan.fuelcap * minivan.mpg;
  std::cout << "Fuel range: " << range << "\n";

  std::cout << "Sportscar passenger: " << sportscar.passenger << "\n";
  std::cout << "Sportscar mpg: " << sportscar.mpg << "\n";
  std::cout << "Sportscar gallons: " << sportscar.fuelcap << "\n";
}
