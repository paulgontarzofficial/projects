#include <stdio.h>

/* Exercise 1-3, Modify the temperature
 * program to print a heading above the 
 * table.*/

int main()
{
  float fahr, celsius;
  int lower, upper, step;

  lower = 0;
  upper = 300;
  step = 20;

  fahr = lower;
  
  printf("Welcome to the fahrenheit-celsius conversion table\n");
  printf("-----------------------------------------------------\n");
  printf("Fahrenheit\tCelsius\n");

  while(fahr <= upper){
    celsius = 5.0 * (fahr - 32.0) / 9.0;
    printf("%3.0f\t\t%6.1f\n", fahr, celsius);
    fahr = fahr + step;
  }
  return 0;
}
