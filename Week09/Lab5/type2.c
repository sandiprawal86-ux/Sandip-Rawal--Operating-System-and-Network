#include <stdio.h> 
int get_fixed_number(void) {
	return 42;
}

int main(void) {
	int n = get_fixed_number();
	printf("Got: %d\n", n);
	return 0;
}
