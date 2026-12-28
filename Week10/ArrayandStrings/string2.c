#include <stdio.h>

int main() {
	// A list of 3 words, Each word cna be up to 9 characters + 1 null terminator.
	char list[3][10] = {
		"Cat",
		"Computer",
		"DOg"
	};

	// To print an entire word, you pass only the row index into printf("%s")
	printf("Word at row index 0: %s\n", list[0]);
	printf("Word at row index 1: %s\n", list[1]);

	// To find a single letter, you must provide both indices
	printf("Letter at row1, col3: %c\n", list[1][3]); // Prints: p (from Computer)

	return 0;
}

