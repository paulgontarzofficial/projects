#include <stdio.h>
#define FREEZING_PT 32.0f
#define SCALE_FACTOR (5.0f/9.0f)


int main(){
	float fahr, cel;
	printf("Enter Fahrenheit temperature: ");
	scanf("%f", &fahr);

	cel = (fahr - FREEZING_PT) * SCALE_FACTOR;

	printf("Celsius equivalent: %.1f\n", cel);
	return 0;
}

