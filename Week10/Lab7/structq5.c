#include <stdio.h>

struct Student {
	int id;
	char name [50];
	char grade;
};

int main() {


	//Create and initialize three student instances
	struct Student s1 = {100, "Sandip", 'A'};
	struct Student s2 = {102, "Rahul", 'B'};
	struct Student s3 = {103, "Sita", 'A'};

	// Display student details
	printf("--- Student Records ---\n");

	printf("ID: %d | Name: %s | Grade: %c\n",
		s1.id, s1.name, s1.grade);

	printf("ID: %d | Name: %s | Grade: %c\n",
		s2.id, s2.name, s2.grade);

	printf("ID: %d | Name: %s | Grade: %d\n",
		s3.id, s3.name, s3.grade);

	return 0;
}
