#include <iostream>
#include <cstring>

int main()
{
  char input1[80];
  char input2[80];
  int i;

  std::cout << "Please enter the first string: ";
  std::cin >> input1;
  std::cout << "Please enter the second string: ";
  std::cin >> input2;


  // Convert all elements within the array to lowercase. 
  for(i = 0; i < strlen(input1); i++){
    input1[i] = tolower(input1[i]);
  }
   for(i = 0; i < strlen(input2); i++){
    input2[i] = tolower(input2[i]);
  }

  // Testing the output. 
  //std::cout << input1 << "\n";
  //std::cout << input2 << "\n";

  if(!strcmp(input1, input2)){
    std::cout << "Strings " << input1 << " and "  << input2 << " are identical.\n";
  }
  else{
    std::cout << "Strings " << input1 << " and "  << input2 << " are not identical.\n";
  }
 return 0;
}
