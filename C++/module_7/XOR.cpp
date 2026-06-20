#include <iostream>
#include <cstring>

int main()
{
  char msg[] = "This a test message!";

  char key = 88;

  std::cout << "Original Message: " << msg << "\n";

  for(int i = 0; i < strlen(msg); i++)
  {
    msg[i] = msg[i] ^ key;
  }

  std::cout << "Encoded message: " << msg << "\n";
  

  for(int i = 0; i < strlen(msg); i++)
    msg[i] = msg[i] ^ key;

  std::cout << "Original message: " << msg << "\n";

  return 0;
}
