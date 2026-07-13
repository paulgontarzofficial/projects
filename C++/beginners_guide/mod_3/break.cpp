#include <iostream>

int main()
{
  int i, count;

  for(i = 0; i < 10; i++)
  {
    count = 1;
    for(;;)
    {
      std::cout << count << " ";
      count++;
      if(count == 10)
      {
        std::cout << "\n";
        break;
      }
    }
  }
  return 0;
}
