#include <iostream>

int main()
{
 int x, *p, **q;

 x = 10;
 p = &x; // Assigning the address of x to pointer p.
 q = &p; // Assigning the address of pointer p to pointer q. 

 std::cout << "Memory Location of pointer p: " << p << '\n'; 
 std::cout << "Memory Location of Pointer q: " << q << '\n';
 std::cout << "Value of x: " << **q << '\n'; // Printing the value of x.

 return 0;
}
