#include <stdio.h>
int main() {
	// Create a matrix with 2 rows and 3 columns
	int matrix[2][3] = {
		{101, 102, 103}, // Row 0
		{201, 202, 203} // Row 1
	};

	int val = matrix[1][1];
	printf("The value at matrix[1][1] is: %d\n", val); // Prints 202

	matrix[0][2] = 999;
	printf("The new value at matrix[0][2] is: %d\n", matrix[0][2]); // Prints 999

	return 0;
}
