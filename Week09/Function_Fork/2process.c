#include <stdio.h>
#include <unistd.h>

int main() {
	fork(); //first fork
	fork(); // second fork

	printf("Process ID: %d\n", getpid());

	return 0;
}
