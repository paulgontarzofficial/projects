#include <stdio.h>

int main() {
	int length, width, height, volume, weight;

	printf("Please enter the length: ");
	scanf("%d", &length);
	printf("Please enter the width: ");
	scanf("%d", &width);
	printf("Please enter the height: ");
	scanf("%d", &height);
	
	volume = length * width * height;
	weight = (volume + 165) / 166;

	printf("Volume (cubic inches): %d\n", volume);
	printf("Dimensional weight (pounds): %d\n", weight);
	return 0;
}
