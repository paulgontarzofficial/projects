#include <iostream>

int min(int i, int j);
char min(char i, char j);
int * min(int *i, int *j);

int main()
{
  int a = 34;
  int b = 92;

  std::cout << min('a', 'X') << "\n";
  std::cout << *min(&a, &b) << "\n";
  std::cout << min(8, 98) << "\n";

  return 0;
}

int min(int i, int j)
{
  if(i < j) return i;
  else return j;
}
char min(char i, char j)
{
  if(tolower(i) < tolower(j)) return i;
  else return j;
}

int * min(int *i, int *j)
{
  if(*i < *j) return i;
  else return j;
}
