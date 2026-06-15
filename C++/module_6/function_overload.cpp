#include <iostream>

double neg(double i);
int neg(int i);
long neg(long i);

int main()
{
  std::cout << "This is the output for double neg(): " << neg(34.2) << "\n"; 
  std::cout << "This is the output for int neg(): " << neg(2) << "\n"; 
  std::cout << "This is the output for long neg(): " << neg(9L) << "\n"; 
  return 0;
}

double neg(double i)
{
  return -i;
}
int neg(int i)
{
  return -i;
}

long neg(long i)
{
  return -i;
}


