#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
  int i;
  int r;

  r = rand();

  for(i = 1; r <= 25000; i++){
    r = rand();
    if(r < 25000)
      cout << "Current value is: " << r << "\n";
    else 
      break; 
  }

  cout << "It took " << i << " times to find a value greater than 25000.\n" << "Value generated was: " << r << "\n";
  return 0;
}
