#include <iostream>

double &change_it(int i);

double vals[] = { 1.1, 2.2, 3.3, 4.4, 5.5 };


int main()
{
  int i;

  std::cout << "Here are the original values: " << "\n";
  for(i = 0; i < 5; i++)
  {
    std::cout << vals[i] << " "<< "\n";
  }

  change_it(1) = 5298.23;
  change_it(3) = 3.23;

  std::cout << "Here are the changed values: " << "\n";
  for(i = 0; i < 5; i++)
  {
    std::cout << vals[i] << " "<< "\n";
  }


}

double &change_it(int i)
{
  return vals[i];
}
