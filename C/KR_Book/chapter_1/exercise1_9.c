#include <stdio.h>

int main()
{
  int c, is_blank;
  
  is_blank = 0;

  while ((c = getchar()) != EOF) {
    if(c == ' '){
      if(is_blank == 0)
      {
        putchar(c);
        is_blank = 1;
      }
      else {
      }
    }
    else {
      putchar(c);
      is_blank = 0;
    }
  }

  return 0;
}
