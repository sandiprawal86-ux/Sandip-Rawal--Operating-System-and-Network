#include <stdio.h>

// Define the blueprint for a custom student record
struct Student {
	int id; // Takes 4 bytes
	char grade; // Takes 1 bytes, (Compiler adds 3 hidden bytes of padding here!)
};
int main() {
	//1. Create and initialize an instance of our struct
	struct Student s1 = {101, 'A'};

	//2. READ AND WRITE OPERATIONS (Using the dot operator)
	printf("---Student s1 Details ---\n");
	printf("ID: %d\n", s1.id);
	printf("Grade: %c\n", s1.grade);

	//3. Memory Architecture Proof
	printf("Size of int id: %lu bytes\n", sizeof(s1.id));
	printf("Size of char grade: %lu byte\n", sizeof(s1.grade));

	// Sum of variables = 4 + 1 + 3 = 8 byts. 3bytes  is structure padding
	printf("Total Struct Size: %lu bytes\n", sizeof(s1));

	return 0;
}

