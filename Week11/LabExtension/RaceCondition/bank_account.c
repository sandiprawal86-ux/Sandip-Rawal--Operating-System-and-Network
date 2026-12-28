#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

int bank_balance = 1000;

void* deposit(void *arg) {
	for (int i = 0; i < 100000; i++) {
		bank_balance += 10;
	}

	printf("Depositer thread finished .\n");
	return NULL;

}

void* withdraw(void *arg) {
	for (int i = 0; i < 100000; i++) {
		bank_balance -= 10;
	}

	printf("Withdrawer thread finished.\n");
	return NULL;
}

int main() {
	pthread_t thread1, thread2;

	printf("Initial Bank Balance: %d\n", bank_balance);

	pthread_create(&thread1, NULL, deposit, NULL);
	pthread_create(&thread2, NULL, withdraw, NULL);

	pthread_join(thread1, NULL);
	pthread_join(thread2, NULL);

	printf("Final Bank Balance: %d\n", bank_balance);

	return 0;
}
