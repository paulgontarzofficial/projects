#include <stdio.h>

int main(){
	int radius;
	printf("Welcome to the Volume Calculator!\n");
	printf("Please enter the radius of sphere: ");
	scanf("%d", &radius);

	printf("The volume of this sphere is: %.2f\n", (4.0/3.0) * (3.1415926 * (radius * radius * radius)));
}
