#include <iostream>

void println(bool b);
void println(int i);
void println(long i);
void println(char ch);
void println(char *str);
void println(double d);

void print(int j = 0, bool b);
void print(int j = 0, int i);
void print(int j = 0, long i);
void print(int j = 0, char ch);
void print(int j = 0, char *str);
void print(int j = 0, double d);

int main()
{

  println(10);
  println("Here are some values: ");
  println('x');
  println(99L);
  println(123.32);
;
  print("false", 54);
  print(' ', 23);
  print(88, 42);
  print(1000000L, 12);
  print(100.01, 13);
;
  return 0;
}
void println(bool b)
{
  if(b) std::cout << "true\n";
  else std::cout << "false\n";
}

void println(int i)
{
  std::cout << i << "\n";
}

void println(long i)
{
  std::cout << i << "\n";
}

void println(char ch)
{
  std::cout << ch << "\n";
}

void println(char *str)
{
  std::cout << str << "\n";
}

void println(double d)
{
  std::cout << d << "\n";
}

void print(int j = 0, bool b)
{
  int k;
  for(k = 0; k < j; k++)
  {
    std::cout << " ";
  }
  if(b) std::cout << "true\n";
  else std::cout << "false\n";
}

void print(int j = 0, int i)
{
  int k;
  for(k = 0; k < j; k++)
  {
    std::cout << " ";
  }
 
  std::cout << i << "\n";
}

void print(int j = 0, long i)
{
  int k;
  for(k = 0; k < j; k++)
  {
    std::cout << " ";
  }
 
  std::cout << i << "\n";
}

void print(int j = 0, char ch)
{
  int k;
  for(k = 0; k < j; k++)
  {
    std::cout << " ";
  }
 
  std::cout << ch << "\n";
}

void print(int j = 0, char *str)
{
  int k;
  for(k = 0; k < j; k++)
  {
    std::cout << " ";
  }
 
  std::cout << str << "\n";
}

void print(int j = 0, double d)
{
  int k;
  for(k = 0; k < j; k++)
  {
    std::cout << " ";
  }
 
  std::cout << d << "\n";
}
