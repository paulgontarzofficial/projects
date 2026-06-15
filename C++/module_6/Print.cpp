#include <iostream>

void println(bool b);
void println(int i);
void println(long i);
void println(char ch);
void println(char *str);
void println(double d);

void print(bool b);
void print(int i);
void print(long i);
void print(char ch);
void print(char *str);
void print(double d);

int main()
{

  println(10);
  println("Here are some values: ");
  println('x');
  println(99L);
  println(123.32);
;
  print("false");
  print(' ');
  print(88);
  print(1000000L);
  print(100.01);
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

void print(bool b)
{
  if(b) std::cout << "true\n";
  else std::cout << "false\n";
}

void print(int i)
{
  std::cout << i << "\n";
}

void print(long i)
{
  std::cout << i << "\n";
}

void print(char ch)
{
  std::cout << ch << "\n";
}

void print(char *str)
{
  std::cout << str << "\n";
}

void print(double d)
{
  std::cout << d << "\n";
}
