#include <iostream>

int main()
{
  int total;
  int *ptr;
  int val;

  total = 3200; // Assigning the variable "total" a value of 3200.

  std::cout << "Assigned the variable total: " << total << "\n";

  ptr = &total; // The address of total, something like (0x...) is now 
                // stored in variable ptr. 
  std::cout << "Using &total, variable ptr now contains: " << ptr << "\n";

  val = *ptr; // Now, we are getting the value at the address
              // that is stored in ptr. 
  std::cout << "Using *ptr, variable val has the value: " << val << "\n";
 
  return 0;
}
