#include <iostream>
using namespace std;

int main()
{
  int i, min_val, max_val, avg;
  int num[10];

  num[0] = 43;
  num[1] = 483991;
  num[2] = 842349;
  num[3] = 8349;
  num[4] = 1234;
  num[5] = 2314;
  num[6] = 7879;
  num[7] = 1234;
  num[8] = 34;
  num[9] = 434;

  for(i = 0; i < 10; i++)
    avg += num[i];
  
  avg /= 10;

  cout << "The average is " << avg << "\n";
  
  min_val = max_val = num[0];
  for(i = 0; i < 10; i++) {
    if(num[i] < min_val) min_val = num[i];
    if(num[i] > max_val) max_val = num[i];
  }
  cout << "Minimum value is: " << min_val << "\n";
  cout << "Maximum value is: " << max_val << "\n";
  
  return 0;
}
