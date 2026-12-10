#include <stdio.h>

int main(){
	float og_amount;
	printf("Enter an amount: ");
	scanf("%f", &og_amount);

	printf("With tax added: $%.2f\n", og_amount + (og_amount * 0.05));
}

