# Operating System – Functions, Fork and Process Creation

## Laboratory Exercise: Function Calls and Process Creation Using fork()

This laboratory exercise focuses on function calls and process creation using C in Ubuntu Linux. It explores functions with and without arguments and return values, the `fork()` system call, parent-child relationships and separate address spaces.

## Objectives

- To understand how to declare, define and call functions.
- To create child processes using `fork()`.
- To understand the effect of repeated `fork()` calls.
- To draw a parent-child process tree.
- To understand parent and child address spaces.

## Tasks Completed

### Task 1 – Process Creation

The program `process.c` prints its Process ID (PID), calls `fork()` once and prints the PID again.

```c
printf("Before fork | My PID: %d\n", getpid());
fork();
printf("After fork | My PID: %d\n", getpid());
```

The message before `fork()` appeared once. The message after it appeared twice, once from the parent (PID 9421) and once from the child (PID 9422).

### Task 2 – Function Without Arguments or Return Value

The function `print_msg()` in `function1.c` displays a message. It was called twice, showing how a function can be reused.

```c
void print_msg() {
    printf("Hello from function!\n");
}
```

### Task 3 – Function With Arguments and Return Value

The program `calling2.c` uses `jode()` for addition and `ghataue()` for subtraction.

```c
int jode(int a, int b) {
    return a + b;
}

int ghataue(int a, int b) {
    return a - b;
}
```

For the values `15` and `10`, the sum was `25` and the difference was `5`.

### Task 4 – Multiple Process Creation

Two consecutive `fork()` calls were used:

```c
fork();
fork();
printf("Process ID: %d\n", getpid());
```

This produced four processes in total: the original parent and three new processes. The observed PIDs were `10025`, `10026`, `10028` and `10027`.

The process tree is:

```text
P0 (original parent)
├── P1 (created by first fork)
│   └── P3 (created by second fork)
└── P2 (created by second fork)
```

### Task 5 – Parent and Child Memory

The program `memory.c` sets `shared_var` to `100` before calling `fork()`. The child changes it to `200`, while the parent uses `wait()` to let the child finish first.

| Process | Value of `shared_var` |
|---|---|
| Child | 200 |
| Parent | 100 |

The values differ because each process has its own address space. Despite its name, `shared_var` is not shared after `fork()`. Linux uses **copy-on-write**, so memory is physically copied only when one process modifies it.

```text
Parent address space        Child address space
┌──────────────────┐        ┌──────────────────┐
│ shared_var = 100 │        │ shared_var = 200 │
└──────────────────┘        └──────────────────┘
```

## Technologies Used

- **Programming Language:** C
- **Operating System:** Ubuntu Linux
- **Compiler:** GCC
- **Text Editor:** GNU nano
- **Environment:** VirtualBox

## Files and Structure

```text
OS_Function_ForkTask/
│
├── README.md
├── OS_Function,ForkTask.pdf
├── process.c
├── function1.c
├── calling2.c
├── 2process.c
└── memory.c
```

## Compilation and Execution

```bash
gcc process.c -o process
./process

gcc function1.c -o function1
./function1

gcc calling2.c -o calling2
./calling2

gcc 2process.c -o 2process
./2process

gcc memory.c -o memory
./memory
```

## Knowledge Check – What I Achieved

- Created and called different types of functions.
- Used `fork()` to create child processes.
- Understood why two `fork()` calls result in four processes.
- Drew a parent-child process tree.
- Observed that parent and child processes have separate memory.

## Key Learning Outcomes

Through this exercise, I learned how functions organise reusable code and how `fork()` creates processes. The memory experiment showed that a change in the child's variable does not affect the parent's variable.

## Conclusion

This laboratory provided practical experience of function calls and process creation in C on Ubuntu Linux. By writing functions with and without arguments and return values, I learned how code can be divided into reusable parts and how values are passed between them. Using `fork()`, I saw how a parent process creates a child and how two consecutive calls result in four processes. Drawing the process tree made the relationship between these processes clearer. The memory experiment showed that the parent and child have separate address spaces, so changing the variable in the child left the parent's value unchanged. Overall, this exercise improved my understanding of process management and memory isolation, and provides a useful foundation for studying more advanced operating system concepts.
