#include <iostream>
#include <cstring>

int main()
{
  char *start, *end;
  char str[] = "Test";
  int len;
  char t;

  len = strlen(str);

  start = str;
  end = &str[len-1];
  
  std::cout << "Start variable pre loop: " << &start << "\n";

  while(start < end){
    t = *start;
    std::cout << "T variable: " << t << "\n";
    *start = *end;
    std :: cout << "Start variable: " << start << "\n";
    *end = t;
    std :: cout << "End variable: " << end << "\n";

    start++;
    end--;
 
   }
  
  std :: cout << "Reversed string: " << str << "\n";
  return 0;
}
