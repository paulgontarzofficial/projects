#include <stdio.h>

int main()
{
  int blanks = 0, tabs = 0, newlines = 0; 
  int c;

  while ((c = getchar()) != EOF){
    if(c == ' '){ 
      ++blanks;
    }
    if(c == '\n'){
      ++newlines;
    }
    if(c == '\t'){
      ++tabs;
    }
  }
  printf("Total amount of tabs: %d\n", tabs);
  printf("Total amount of newlines: %d\n", newlines);
  printf("Total amount of blanks: %d\n", blanks);
  return 0;
}
