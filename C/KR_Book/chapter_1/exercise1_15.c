#include <stdio.h>

float fahr_conv(int fahr);

int main() {

	for(int i = 0; i <= 300; i+=20){
		printf("%d\t%6.1f\n", i, fahr_conv(i));
	}
	return 0;
}

float fahr_conv(int fahr) {
	float celsius;
	celsius = 5.0 * (fahr - 32.0) / 9.0;
	return celsius;
	}
