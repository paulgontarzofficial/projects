#include <stdio.h>
#define SENT_LEN 95

int main()
{
  char sentence[SENT_LEN+1];
  
  printf("Enter a sentence:\n");

  // Using scanf to write to sentence
  scanf("%s", sentence);
  printf("%s\n", sentence);

  printf("Let's try the gets function:\n");
  gets(sentence);
  printf("%s\n", sentence);
}
