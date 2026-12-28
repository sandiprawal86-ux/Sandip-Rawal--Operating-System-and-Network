#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

// Function to perform addition
void calculate_sum(int a, int b, int id) {
	int total = a + b;

	printf("[Child Process %d] Math: %d + %d = %d\n",
		id, a, b, total);

}

int main() {

pid_t pid1, pid2, pid3;
	printf("[Parent Process] Forking children to perform parallel calculation...\n\n");

// Process 1: Calculates 10 + 5
	pid1 = fork();

	if (pid1 == 0) {
		calculate_sum(10, 5, 1);
		return 0;
	}
// Process 2 : Calculates 50 + 25
	pid2 = fork();

	if (pid2 ==0) {
		calculate_sum(50, 25, 2);
		return 0;
	}

// Process 3 : Calculate 100 + 200
	pid3 = fork();

	if (pid3 == 0) {
		calculate_sum(100, 200, 3);
		return 0;
}

// Parent waits for all three children
	wait(NULL);
	wait(NULL);
	wait(NULL);

	printf("\n[Parent Process] All children finished their work. Exiting.\n");

	return 0;
}
