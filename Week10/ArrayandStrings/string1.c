#include <stdio.h>

int main() {
	char name[5] = {'M', 'a', 'n'}; // Method 1: Manual List
	char name1[] = "Man"; // Method 2: STring Literal Shortcut

	printf("%c%c%c \n",name[0], name[1], name[2]);
	printf("%s", name1);

	return 0;
}
