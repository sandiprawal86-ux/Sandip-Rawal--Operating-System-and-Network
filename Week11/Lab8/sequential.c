#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

void* newthread(void *arg) {
	int *value = (int *)arg;
	for(int i = 0; i < 100000000; i++) {
		*value += 1;
	}
	printf("Value is %d\n", *value);
	return NULL;
}

int main() {
	int value = 10;
	int value1 = 100;
	newthread(&value);
	newthread(&value1);
	printf("Sequential: value=%d, value1=%d\n", value, value1);
	return 0;
}
