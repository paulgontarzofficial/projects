#include <iostream>
#include <cstdlib>


/* int main()
{
  double a, b, c, d, e;
  std::cout << "Please enter five digits: " << "\n";
  std::cin >> a;
  std::cin >> b;
  std::cin >> c;
  std::cin >> d;
  std::cin >> e;

  a = abs(a);
  b = abs(b);
  c = abs(c);
  d = abs(d);
  e = abs(e);
 

  double average = (a+b+c+d+e) / 5.0;

  std::cout << "The average of the five values: " << average << "\n";

  return 0;
}

*/

int main()
{
  int i;
  double avg, val;
  for(i = 0; i < 5; i++)
  {
    std::cout << "Please enter a digit: " << "\n";
    std::cin >> val;
    avg = avg + abs(val);
  }
  avg = avg / 5;

  std::cout << "The average of the digits is: " << avg << "\n";

  return 0;
}
