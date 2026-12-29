# Operating System Lab 6

## Laboratory Exercise: Multiprocessing and Parallel Execution Using fork()

This laboratory exercise focuses on process creation, parallel execution and synchronization in C on Ubuntu Linux. A parent process creates three child processes using `fork()`, each performing a separate addition, and waits for them using `wait()`.

## Objectives

- To create multiple child processes using `fork()`.
- To understand asynchronous and parallel execution.
- To understand memory isolation between processes.
- To synchronize the parent and child processes using `wait()`.
- To observe how CPU scheduling affects output order.

## Tasks Completed

### Task 1 – Source Code Implementation

The program `process_approach.c` uses the function `calculate_sum()` to perform each child's addition.

```c
void calculate_sum(int a, int b, int id) {
    int total = a + b;
    printf("[Child Process %d] Math: %d + %d = %d\n", id, a, b, total);
}
```

Each child is created using the same pattern:

```c
pid1 = fork();

if (pid1 == 0) {
    calculate_sum(10, 5, 1);
    return 0;
}
```

The `return 0;` statement terminates the child, preventing it from running the remaining parent code and creating more processes.

### Task 2 – Parallel Execution

The three child processes performed the following calculations:

| Child Process | Calculation | Result |
|---|---|---|
| Child 1 | 10 + 5 | 15 |
| Child 2 | 50 + 25 | 75 |
| Child 3 | 100 + 200 | 300 |

### Task 3 – Process Flow

```text
Parent Process
├── fork() → Child 1: 10 + 5    → exits
├── fork() → Child 2: 50 + 25   → exits
├── fork() → Child 3: 100 + 200 → exits
└── wait() × 3 → prints completion message → exits
```

### Task 4 – Memory Isolation and Synchronization

**Memory isolation:** Each child has its own address space, so changes made by one process do not affect another.

**Synchronization:** The parent calls `wait(NULL)` three times.

```c
wait(NULL);
wait(NULL);
wait(NULL);
```

Each call collects one finished child, in whichever order they terminate. The completion message is printed only after all three children have finished.

### Task 5 – Observation of Output Reordering

The program was executed multiple times. The observed child output orders included:

| Execution | Output Order |
|---|---|
| 1 | Child 1, Child 2, Child 3 |
| 2 | Child 1, Child 3, Child 2 |
| 3 | Child 1, Child 2, Child 3 |

The order can change because the CPU scheduler decides when each process runs. `wait()` makes the parent wait but does not control the order of the children.

## Technologies Used

- **Programming Language:** C
- **Operating System:** Ubuntu Linux
- **Compiler:** GCC
- **Text Editor:** GNU nano
- **Environment:** VirtualBox

## Files and Structure

```text
Lab6/
│
├── README.md
├── OS_Lab6.pdf
├── process_approach.c
```

## Compilation and Execution

```bash
gcc process_approach.c -o process_approach
./process_approach
```

## Knowledge Check – What I Achieved

- Created three child processes from one parent.
- Performed a separate calculation in each child.
- Understood why each child must exit after its task.
- Used `wait()` to synchronize the parent with its children.
- Observed changes in output order across executions.

## Key Learning Outcomes

Through this exercise, I learned how multiple processes execute independently and how the CPU scheduler affects their execution order. I also learned how a parent process waits for its children to finish.

## Conclusion

This laboratory provided practical experience of multiprocessing in C on Ubuntu Linux. Using `fork()`, I created three child processes that each performed a separate calculation. The exercise showed why a child should exit after completing its task and how processes are kept isolated from one another. The three `wait()` calls ensured that the parent displayed its final message only after all children had finished. Running the program repeatedly also showed that the output order is not guaranteed. Overall, this exercise improved my understanding of process creation, scheduling and synchronization.
