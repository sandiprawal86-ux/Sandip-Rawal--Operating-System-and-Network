#include <stdio.h>

//1. Define the PCB Blueprint
struct PCB {
	int pid; // Process ID
	char state; // 'R' = Ready, 'X' = Running, 'W' = Waiting
	int pc; // Program Counter
	int cpu_registers[4]; // Saved CPU Registers
	int burst_time; // CPU time needed 
};

int main() {
	//. Create the OS process table (Array of PCBs)
	struct PCB process_table[3] = {
		{101, 'x', 0x4000, {10, 20, 30, 40}, 50},
		{102, 'R', 0x5000, {0, 0, 0, 0}, 50},
		{103, 'W', 0x6000, {99, 88, 77, 66}, 80}
	};

	// 3. Print the process table
	printf("--- OS Kernel Process Table ---\n");
	printf("PID | State | Program Counter | Burst\n");
	printf("-------------------------------------\n");

	for (int i =0; i<3; i++) {
		printf("%-3d | %c | 0x%-4X | %d\n",
		process_table[i].pid,
		process_table[i].state,
		process_table[i].pc,
		process_table[i].burst_time);
	}

	return 0;
}
