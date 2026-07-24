#include <stdio.h>
#include <string.h>
#define NUM_PLANETS 9

int main(int argc, char *argv[])
{
  char *planets[] = {"Mercury", "Venus", "Earth", "Mars", "Jupiter", "Saturn", "Uranus", "Neptune", "Pluto"};
  
  int j;

  for(int i = 1; i < argc; i++){
    for(j = 0; j < NUM_PLANETS; j++)
      if(strcmp(argv[i], planets[j]) == 0)
      {
        printf("%s matches %s in the planets array!\n", argv[i], planets[j]);
        break;
      }
    if (j == NUM_PLANETS) printf("There is no entry in the array for %s\n", argv[i]);
  }
  return 0; 
}
