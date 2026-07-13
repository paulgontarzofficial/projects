#include <iostream>

int main()
{
  unsigned char ch;
  int count = 0;
    
  while(true)
  {
    std::cout << "To exit, enter a period(.)\n";
    std::cout << "Please enter a lowercase/uppercase letter: " << "\n";
    std::cin >> ch;

      if( ch >= 65 && ch < 97)
      {
        std::cout << "Converted character: " << (char) (ch + 32) << "\n\n";
        ++count;
      }
      else if( ch >= 97 && ch < 123)
      {
        std::cout << "Converted character: " << (char) (ch - 32) << "\n\n";
        ++count;
      }
      else if(ch == '.') break;
      else
      {
        continue;
      }

  }

  std::cout << "The total amount of conversions: " << count << "\n";


}
