#include <iostream>
#include <cstring>
#include <cctype>

int main()
{
  char str[80] = "This IS A TeSt!"; 
  int i;
  int uppercase = 0;
  int lowercase = 0;
  std::cout << uppercase;

  // std::cout << "Please enter a string: " << "\n";
  // std::cin >> str;

  for(i = 0; str[i]; i++){
    // std::cout << str[i] << "\n";
    if(isupper(str[i])){
      uppercase = uppercase + 1;
    }
    if(islower(str[i])){
      lowercase = lowercase + 1;
    }
  }
  std::cout << "Uppercase Letters: " << uppercase << "\n";
  std::cout << "Lowercase Letters: " << lowercase << "\n";
  return 0;
}

