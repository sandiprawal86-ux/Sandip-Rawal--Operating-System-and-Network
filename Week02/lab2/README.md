# Operating System Lab 2

## Laboratory Exercise: C Programming Basics and GCC Compilation Process

This laboratory exercise focuses on understanding the fundamentals of C programming and how programs are compiled and executed in a Linux environment. The practical activities demonstrate the structure of a C program, user input, formatted output, and the use of return values.

The lab also explores the four major stages of the GCC compilation process: preprocessing, compilation, assembly, and linking. Through these activities, the transformation of C source code into an executable program was examined using Ubuntu Linux and the GCC compiler.

## Objectives

- To understand the basic structure of a C program.
- To practice writing and executing simple C programs.
- To understand header files and the `main()` function.
- To use `printf()` and `scanf()` for input and output.
- To understand the four stages of GCC compilation.
- To identify the different files generated during compilation.
- To understand return values and program exit statuses.
- To verify program execution using Linux terminal commands.

## Tasks Completed

### Task 1 – Basic C Program Structure

The basic structure of a C program was explored by creating and executing a Hello World program.

The program demonstrated:

- The use of header files.
- The `main()` function.
- Displaying output using `printf()`.
- Compiling and executing a C program using GCC.

The program successfully displayed the message `Hello, World!` in the Ubuntu terminal.

### Task 2 – Program with User Input

A C program was created to accept a number from the user and display the entered value.

The `scanf()` function was used to receive input, while `printf()` was used to display the result.

This task demonstrated how a C program interacts with users through the terminal.

### Task 3 – Program with Formatted Output

A program was developed to accept the user's name, age, and height and display the information in a formatted output block.

This exercise helped demonstrate how different variable types and format specifiers can be used to present information clearly.

### Task 4 – GCC Installation and Compilation Process

GCC was installed and verified using Ubuntu's APT package manager.

```bash
sudo apt install build-essential
gcc --version
```

The four major stages of the GCC compilation process were then explored.

| Compilation Stage | GCC Command | Output |
|---|---|---|
| Preprocessing | `gcc -E hello.c -o hello.i` | `.i` |
| Compilation | `gcc -S hello.i -o hello.s` | `.s` |
| Assembly | `gcc -c hello.s -o hello.o` | `.o` |
| Linking | `gcc hello.o -o hello` | Executable |

Each stage was executed separately to observe how the source code was transformed into an executable program.

### Task 5 – Return Values and Exit Status

The relationship between a C program's return value and the Linux operating system was examined.

The `return` statement was used to send an execution status back to the operating system.

The following command was used to check the exit status:

```bash
echo $?
```

Two different return values were tested:

- `return 0;` – Indicates successful program execution.
- `return 1;` – Indicates a non-success or error status.

The terminal output was checked to verify both results.

### Task 6 – Knowledge Check and Practical Review

The final part involved answering six knowledge-check questions based on the practical activities.

The questions covered:

- The purpose of the `#include` directive.
- Differences between the four compilation stages.
- The meaning of return values.
- Writing a basic C program with user input.
- GCC commands for individual compilation stages.
- Differences between compiled and interpreted languages.

## Technologies Used

- **Programming Language:** C
- **Operating System:** Ubuntu Linux
- **Compiler:** GCC (GNU Compiler Collection)
- **Package Manager:** APT
- **Text Editor:** Nano
- **Environment:** VirtualBox
- **Terminal:** Ubuntu Terminal

## Files and Structure

```text
Lab2/
│
├── README.md
├── Lab2TaskOS.pdf
├── hello.c
├── hello.i
├── hello.s
├── input.c
└── return.c
```

*Note: The compilation files shown above represent the intermediate and executable outputs demonstrated in the lab. Additional sample programs for user input and formatted output are also documented in the PDF.*

## Knowledge Check – What I Achieved

- Understood that `#include` is used to include header files containing declarations and functions required by a C program.
- Learned the purpose of the `main()` function as the starting point of program execution.
- Practiced using `printf()` and `scanf()` for displaying output and receiving user input.
- Understood the four GCC compilation stages: preprocessing, compilation, assembly, and linking.
- Identified the intermediate file extensions `.i`, `.s`, and `.o`.
- Learned that the final linking stage produces an executable program.
- Successfully used `gcc -E`, `gcc -S`, and `gcc -c` to perform individual compilation stages.
- Understood that a return value of `0` normally indicates success, while a non-zero value indicates a non-success status.
- Used `echo $?` to verify program exit statuses.
- Learned that C is a compiled language because its source code is translated into executable machine code before execution.

## Key Learning Outcomes

Through this laboratory exercise, I developed a better understanding of C programming fundamentals and the GCC compilation process. I learned how to write basic programs, receive user input, display formatted output, and use return values. I also gained practical experience with preprocessing, compilation, assembly, and linking by generating and examining different intermediate files. These activities improved my understanding of how C source code is transformed into an executable program in Linux.

## Conclusion

Lab 2 provided practical knowledge of C programming and the compilation process in a Linux environment. By completing the exercises, I learned how to create simple programs, work with user input and formatted output, and understand the purpose of return values. The most important part of this laboratory was exploring the four stages of GCC compilation and observing how each stage generates a different output file. I also learned how to verify program execution using Linux exit statuses. Overall, this laboratory strengthened my programming fundamentals and provided a clearer understanding of how the compiler works with the operating system to execute programs.
