#include <iostream>
using namespace std;

void myfunc(); // myfunc's prototype.

int main()
{
  std::cout << "In main()...\n";
  
  myfunc();

  std::cout << "Back in main()...\n";

  return 0;
}

void myfunc()
{
  std::cout << "Inside of myfunc()...\n";
}
