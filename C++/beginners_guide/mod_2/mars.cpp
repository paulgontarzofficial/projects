#include <iostream>

int main()
{
  double distance, lightspeed, delay, delay_in_min;

  distance = 34000000.0;
  lightspeed = 186000.0;

  delay = distance / lightspeed;

  std::cout << "Time delay when talking to Mars: " << delay << " seconds.\n";

  delay_in_min = delay / 60.0;

  std::cout << "This is " << delay_in_min << " minutes.\n";

  std::cout << "Bidirectional: " << delay * 2 << " in seconds which is " << delay_in_min * 2 << " minutes.\n";

  return 0;
}
