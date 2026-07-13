#include <iostream>

int main()
{
  bool t, f;
  
  t = true;
  f = false;

  if(t)
  {
    std::cout << "This is true..." << "\n\n";
  }

  if(f)
  {
    std::cout << "This is false..." << "\n";
  }

  if(!f)
  {
    std::cout << "Executed via if(!f)" << "\n";
    std::cout << "This is false...";
  }
 
  return 0;
}
