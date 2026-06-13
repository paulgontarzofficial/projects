#include <iostream>

// Prototype of f() function that takes in *j.
void f(int *j);

int main()
{
  // initializing integer i. 
  int i;
  
  // Using f() function while also passing in address of i using &i. 
  f(&i);

  // Printing out the value of i. 
  std::cout << i << "\n"; 
}

void f(int *j)
{
  // Assigning the *j address to the value 100. 
  *j = 100;
}
