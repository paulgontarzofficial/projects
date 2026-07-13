#include <iostream>

int main()
{
  char ch;
  int count;

  while(true){
    std::cout << "Please enter a character: ";
    std::cin >> ch;
    if(ch == '.'){
      ++count;
    }
    else if(ch == '$')
    {
      break;
    }
    else 
    {
      continue;
    }

  }

  std::cout << "The total amount of periods(.): " << count << "\n";

  return 0;

}
