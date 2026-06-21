#include <iostream>
#include <cstring>

int main()
{
  char msg[] = "This is the original text... ";
  
  char key = 88;

  std::cout << "Original message: " << msg << "\n";

  for(int i = 0; i < strlen(msg); i++)
  {
    msg[i] = msg[i] ^ key;
  }

  std::cout << "Encrypted text: " << msg << "\n";

  for(int i = 0; i < strlen(msg); i++)
  {
    msg[i] = msg[i] ^ key;
  }

  std::cout << "Unencrypted text: " << msg << "\n";

  return 0;

}
