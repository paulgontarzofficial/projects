#include <stdio.h>
#include <fcntl.h>

int main(int argc, char *argv[]){
	if (argc != 2){
		printf("Usage: %s <filename>\n", argv[0]);
		return -1;
	}
	char *path = argv[1];
	printf("Path is: %s\n", path);
	// int fd = open("
}
