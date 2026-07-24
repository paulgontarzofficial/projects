#include <stdio.h>

struct City {
  char name[100];
  int population;
  char weather[100];
};

int main()
{
  struct City city1 = {"Boston", 5400, "Sunny"};
  printf("In the city of %s, there is a current population of %d and it is %s\n", city1.name, city1.population, city1.weather);
  struct City cities[] = {{"Boston", 5400, "Sunny"}, {"San Fransisco", 47232, "Raining"}, {"Seattle", 12323, "Heavy Rain"}};

  for(int i = 0; i < 3; i++)
    printf("In the city of %s, there is a current population of %d and it is %s\n", cities[i].name, cities[i].population, cities[i].weather);
}
