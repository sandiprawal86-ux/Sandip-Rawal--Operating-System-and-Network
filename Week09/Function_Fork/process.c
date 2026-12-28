#include <stdio.h>
#include <unistd.h>

int main() {
	printf("Before fork | My PID: %d\n", getpid());

	fork();

	printf("After fork | My PID: %d\n", getpid());

	return 0;
}
