#include <stdio.h>

/*Exercise 1-5, Modify the temperature 
 * conversion program to print the table in 
 * reverse order. */ 

int main()
{
  float fahr, celsius;
  int lower, upper, step;

  lower = 0;
  upper = 300;
  step = 20;
    for(fahr = upper; fahr >= lower; fahr -= step) {
      celsius = 5.0 * (fahr - 32.0) / 9.0;
      printf("%3.0f\t%6.1f\n", fahr, celsius);
  }
  return 0;
}
