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
	pthread_t thread1, thread2;
	int value = 10;
	int value1 = 100;

	pthread_create(&thread1, NULL, newthread, &value);
	pthread_create(&thread2, NULL, newthread, &value1);
	pthread_join(thread1, NULL);
	pthread_join(thread2, NULL);

	printf("Parallel1: value=%d, value1=%d\n", value,value1);
	return 0;
}
