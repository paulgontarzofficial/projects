#include <iostream>

int mystrlen(char *str[]);

int main()
{
 
  char str[] = "This is a test.";
  mystrlen(str);

  return 0;
}

int mystrlen(char *str[])
{
  int i, counter;

  for(; str; i++)
  {
    counter = counter + 1;
  }
return i;
}
