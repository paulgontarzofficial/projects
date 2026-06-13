#include <iostream>

using namespace std;

// Using double data type.
double box(double length, double width, double height);
void foo();

int main()
{
  double sum;

  sum = box(23.3, 32.3, 12.0) + box(54.3, 23.4, 28.4);

  std::cout << "The sum of the two volumes are: " << sum << "\n";
  // Now let's calculate the average. 
  std::cout << "The average volume is: " << sum / 2.0 << "\n";
 }

double box(double length, double width, double height)
{
  return length * width * height;
}


void foo()
{
  int i;
  int j;

  std::cout << "This is from the foo() function";
}

void foo2()
{
  int i;
}

