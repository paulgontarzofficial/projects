#include <iostream>
using namespace std;

int main()
{
  int sample[10];
  int t;
  // Loading the Array
  for(t = 0; t < 10; ++t) sample[t] = t;

  // Displaying the Array
  for(t = 0; t < 10; ++t)
    cout << "This is sample [" << t << "]: " << sample[t] << "\n";

  return 0;
}
