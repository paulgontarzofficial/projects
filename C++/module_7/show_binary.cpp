#include <iostream>

void show_binary(unsigned int k);

int main()
{
  unsigned int num;

  std::cout << "Please enter a number between 0 and 255: " << "\n";
  std::cin >> num;

  std::cout << "num variable in binary: ";
  show_binary(num);
  std::cout << "\n";
  std::cout << "num variable ones complement: "; 
  show_binary(~num); 
  std::cout << "\n";
  return 0;
}

void show_binary(unsigned int k)
{
  int t;

  for(int t = 128; t >0; t = t/2)
  {
    if(k & t) std::cout << "1 ";
    else std::cout << "0 ";
  }
}
