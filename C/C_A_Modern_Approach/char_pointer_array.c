#include <stdio.h>

int main()
{
  char *planets[] = {"Mercury", "Venus", "Earth", "Mars", "Jupiter", "Saturn", "Neptune"};

    
    printf("%p\n", &planets);
    printf("%s\n", planets[0]);

  for(int i = 0; i < sizeof(planets) / sizeof(planets[0]); i++)
  {
    printf("%s\n", planets[i]);
  }
}
