#include <stdio.h>

int main() {
	int arr[5] = {1, 2, 3, 4, 5};

	// Array name is a pointer to first element
	printf("arr: %p\n", (void*)arr);
	printf("&arr[0]: %p\n", (void*)&arr[0]);

	// These are equivalent
	printf("arr[0] = %d\n", arr[0]);
	printf("*arr = %d\n", *arr);

	printf("arr[1] = %d\n", arr[1]);
	printf("*(arr+1) = %d\n", *(arr+1));

	return 0;
}
