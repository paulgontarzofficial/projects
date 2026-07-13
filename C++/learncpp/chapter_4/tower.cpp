#include <iostream>

double heightCalc(int seconds)
{
  return 9.8 * (seconds * seconds)/ 2;
}

int main()
{
  int height;
  std::cout << "Please enter the height of the building: " << '\n';
  std::cin >> height;

  std::cout << "At 0 seconds, the ball is at height: " << 100 - heightCalc(0) << " meters" << '\n';
  std::cout << "At 1 seconds, the ball is at height: " << 100 - heightCalc(1) << " meters" << '\n';
  std::cout << "At 2 seconds, the ball is at height: " << 100 - heightCalc(2) << " meters" << '\n';
  std::cout << "At 3 seconds, the ball is at height: " << 100 - heightCalc(3) << " meters" << '\n';
  std::cout << "At 4 seconds, the ball is at height: " << 100 - heightCalc(4) << " meters" << '\n';
  std::cout << "At 5 seconds, the ball is on the ground\n";
  return 0;
}
