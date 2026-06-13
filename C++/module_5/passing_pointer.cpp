#include <iostream>

void f(int *j); // f() declares a pointer parameter. 


int main(){
  int i;
  int *p;
  
  p = &i; // p now points to i. 
  
  // Passing a pointer to function f().
  f(p);
  
  // Printing the value i. 
  std::cout << i;

  return 0;
}


void f(int *j)
{
  *j = 100;
}
