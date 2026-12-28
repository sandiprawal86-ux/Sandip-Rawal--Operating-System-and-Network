#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

void* newthread(void *arg) {
	for (int i = 0; i < 5; i++) {
	sleep(1);
	printf("thread 1 is running (iteration %d)\n", i+1);
	}
	return NULL;
}

int main() {
	pthread_t thread1;
	pthread_create(&thread1, NULL, newthread, NULL);


	for (int i = 0; i < 5; i++) {
		sleep(1);
		printf("main thread is running (iteration %d)\n", i+1);

	}

	pthread_join(thread1, NULL);
	return 0;
}
