#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

void* newthread(void *arg) {
	int *value = (int *)arg;
	printf("Value is %d\n", *value);
	return NULL;
}
int main() {
	pthread_t thread1;
	int value = 10;
	pthread_create(&thread1, NULL, newthread, &value);
	pthread_join(thread1, NULL);
	return 0;
}
