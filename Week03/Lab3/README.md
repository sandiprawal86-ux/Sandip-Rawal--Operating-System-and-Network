# Operating System Lab 3

## Laboratory Exercise: Process Management and Interaction with the Linux Operating System

This laboratory exercise focuses on understanding how C programs operate as processes under the Linux operating system. The practical activities demonstrate process execution, process identification, exit codes, standard input and output, and conditional process termination.

The lab uses C programs and Linux terminal commands to explore how the operating system creates, monitors, and manages running processes. Functions such as `getpid()`, `getppid()`, and `sleep()` were used to examine process behaviour, while commands such as `ps` and `echo $?` helped verify the execution results.

## Objectives

- To understand the concept of a process in Linux.
- To create and monitor long-running processes.
- To identify processes using PID and PPID.
- To understand how C programs communicate exit statuses to the operating system.
- To practice standard input and output operations.
- To understand conditional execution and process termination.
- To use Linux terminal commands to monitor and verify processes.
- To develop flow diagrams representing process execution.

## Tasks Completed

### Task 1 – The Long-Running Process

A C program was created to demonstrate how a running program becomes an active process in Linux.

The program was designed to run for 30 seconds using a loop and the `sleep()` function.

The program was executed in the background using the `&` operator so that another terminal could be used to monitor it.

The Linux `ps` command was then used to observe the running process.

This task demonstrated how Linux manages and monitors active processes during execution.

### Task 2 – Process Identity (PID and PPID)

This task focused on understanding the identity of a process and its relationship with the process that created it.

The following C functions were used:

- `getpid()` – Returns the Process ID of the current process.
- `getppid()` – Returns the Parent Process ID of the current process.

The program displayed both PID and PPID in the terminal.

The displayed values were then checked using the Linux `ps` command to verify the process information.

### Task 3 – Exit Codes and OS Feedback

This task demonstrated how a C program communicates its execution status to the operating system through exit codes.

A C program was developed to check whether a user-entered number was positive or negative and return an appropriate status.

The following return values were examined:

- `return 0;` – Represents successful execution.
- `return 1;` – Represents failure or a non-success status in this exercise.

The following command was used to check the program's exit status:

```bash
echo $?
```

The program was tested with positive and negative inputs, and the resulting exit codes were observed in the terminal.

### Task 4 – Standard Input and Output Streams

This task explored how Linux handles standard input and standard output during program execution.

A C program was created to accept the user's name through the `scanf()` function and display the entered information using `printf()`.

The following standard streams were demonstrated:

- **Standard Input (stdin):** Receives input from the user.
- **Standard Output (stdout):** Displays program output in the terminal.

The program was compiled and executed to observe how users interact with a running C program through the terminal.

### Task 5 – Conditional Execution and Termination

A C program was developed to demonstrate how a process can make decisions based on user input and terminate with different exit statuses.

The program displayed its current PID using `getpid()` and provided the user with two choices:

- Entering `1` allowed the program to continue and return a successful exit status.
- Entering `0` caused the program to exit with a non-zero status.

The `echo $?` command was used to verify the resulting exit status after each execution.

This task demonstrated the relationship between user input, conditional statements, process execution, and termination.

### Task 6 – Process Flow Diagrams

Flow diagrams were created to represent the execution logic of all five practical tasks.

The diagrams illustrated the main stages of each program, including:

- Program execution.
- Process identification.
- User input.
- Conditional decisions.
- Process monitoring.
- Program termination.

These diagrams helped visualize the logical flow of the programs and understand how different process-related operations are performed.

### Task 7 – Final Verification

The final stage involved checking the completed laboratory exercises and verifying the source files.

All five C programs were reviewed, and the completed source files were displayed as evidence of the practical work.

The final verification confirmed that the required laboratory tasks had been completed.

## Technologies Used

- **Programming Language:** C
- **Operating System:** Ubuntu Linux
- **Compiler:** GCC (GNU Compiler Collection)
- **Text Editor:** Nano
- **Environment:** VirtualBox
- **Terminal:** Ubuntu Terminal
- **Linux Commands:** `ps`, `echo`, `&`

## Files and Structure

```text
Lab3/
│
├── README.md
├── Lab3TaskOS.pdf
│
├── task1_alive.c
├── task2_identity.c
├── task3_exit.c
├── task4_input.c
└── task5_control.c
```

## Compilation and Execution

Each C program can be compiled separately using GCC.

For example:

```bash
gcc task1_alive.c -o task1_alive
./task1_alive
```

The same process can be followed for the remaining programs.

To execute the long-running process in the background:

```bash
./task1_alive &
```

To monitor running processes:

```bash
ps
```

To check the exit status of the previous program:

```bash
echo $?
```

## Knowledge Check – What I Achieved

- Understood that a process is an instance of a running program managed by the operating system.
- Learned how to execute a long-running program and monitor it using the Linux `ps` command.
- Understood the difference between Process ID (PID) and Parent Process ID (PPID).
- Practiced using `getpid()` and `getppid()` to retrieve process identification information.
- Learned how C programs communicate their completion status to the operating system through return values.
- Understood that `0` normally indicates successful execution, while non-zero values indicate a non-success status.
- Used `echo $?` to verify the exit status of executed programs.
- Learned how `scanf()` and `printf()` interact with standard input and standard output.
- Understood how conditional statements can control program execution and termination.
- Practiced using `sleep()` to control the execution time of a process.
- Created flow diagrams to represent the execution logic of the five practical programs.

## Key Learning Outcomes

Through this laboratory exercise, I gained practical understanding of process management and how C programs interact with the Linux operating system. I learned how to create and monitor running processes, retrieve process identification information, and verify program exit statuses. I also developed a better understanding of standard input and output streams and conditional process termination. Working with functions such as `getpid()`, `getppid()`, and `sleep()` helped connect C programming concepts with operating system process management.

## Conclusion

Lab 3 provided practical knowledge of how the Linux operating system manages and interacts with running processes. The five practical tasks demonstrated important concepts, including long-running processes, process identification, exit codes, standard input and output, and conditional termination. By using C functions and Linux terminal commands, I was able to observe how programs execute and communicate with the operating system. Creating flow diagrams also helped improve my understanding of program execution and decision-making. Overall, this laboratory strengthened my knowledge of Linux process management and provided a practical foundation for understanding more advanced operating system concepts.
