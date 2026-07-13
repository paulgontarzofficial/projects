#include <iostream>
#include <cmath>

int main()
{
  double Total;
  double Principal;
  double IntRate;
  double PayPerYear;
  double NumYears;
  double Payment;
  double numer, denom;
  double b, e;

  std::cout << "Enter the principal: ";
  std::cin >> Principal;

  std::cout << "Enter intersest rate (i.e., 0.075): ";
  std::cin >> IntRate;

  std::cout << "Enter number of payments per year: ";
  std::cin >> PayPerYear;

  std::cout << "Enter number of years: ";
  std::cin >> NumYears;
  
  std::cout << "How many total payments have been made: ";
  std::cin >> Total;

  numer = IntRate * Principal / PayPerYear;
  e = -(PayPerYear * NumYears);
  b = (IntRate / PayPerYear) + 1;

  denom = 1 - pow(b, e);
  Payment = numer / denom;
  
  std::cout << "\n\n";
  std::cout << "Payment is: " << Payment << "\n";
  std::cout << "You have paid: " << Payment * Total << " so far on your loan." << "\n";
  
  return 0;

}
