#include <iostream>


int main()
{
  // Declaring the i and j variables. 
  int i;
  int j;

  // Asking for user input. 
  std::cout << "Please enter a number for variable i: ";
  std::cin >> i;
  std::cout << "Please enter a number for variable j: ";
  std::cin >> j;


  // If condition to test whether var i is greater than 5.
  if (i > 5){
    int i; // This is seperate from the variable i that is declared above. 
    i = j / 2;
    std::cout << "i variable value = " << i << "\n";
    std::cout << "j variable value = " << j << "\n";
    // Printing the if variables within the if statement.;
    std::cout << "This is the variable i and j value combined from if statement: " << i + j << "\n";
  }

  // Printing the variables that are defined outside the if statement. 
  std::cout << "This is the variable i and j value combined outside of if statement: " << i + j << "\n";
  return 0;
}
