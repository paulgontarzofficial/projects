#include <stdio.h>

int main(){
	int money;
	printf("Please enter a dollar amount: ");
	scanf("%d", &money);
	printf("\n$20 Bills: %d\n", money / 20);
	printf("$10 Bills: %d\n", (money % 20) / 10);
	printf("$5 Bills: %d\n", ((money % 20) % 10) / 5);
	printf("$1 Bills: %d\n", (((money % 20) % 10) % 5) / 1);
	return 0;
}

