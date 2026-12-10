#include <stdio.h>
#include <fcntl.h>

int main(){
	int file_open = open("test.txt", O_RDWR);
	printf("%d\n", file_open);
}
