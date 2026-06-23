#include <iostream>


class Vehicle{
  int passengers; // These variables are private. 
  int fuelcap;
  int mpg;
public:
  // This is a constructor for Vehicle
  Vehicle(int p, int f, int m)
  {
    passengers = p;
    fuelcap = f;
    mpg = m;
  }

  // Compute and return the range
  int range() { return mpg * fuelcap;}

  // Accessor Functions
  int get_passengers(){ return passengers; };
  int get_fuelcap(){ return fuelcap; };
  int get_mpg(){ return mpg; };

};

int main()
{
  Vehicle minivan(8, 13, 31);
  Vehicle sportscar(2, 9, 26);

  int range1, range2;

  range1 = minivan.range();
  range2 = sportscar.range();

  std::cout << "Minivans range is: " << range1 << "\n" << "Sportscar range is: " << range2 << "\n";

  return 0;
}
