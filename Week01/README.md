# Operating System Lab 1

## Laboratory Exercise: Linux Fundamentals, Package Management and C Compilation

This laboratory exercise introduces the fundamentals of working with the Linux operating system through the Ubuntu terminal. The practical activities focus on basic file and directory management, package installation using APT, and compiling and executing C programs using the GCC compiler.

The lab provides hands-on experience with essential Linux commands and demonstrates how a C program is created, compiled, executed, modified, and verified in a Linux environment.

## Objectives

- To understand basic Linux terminal commands.
- To create, navigate, copy, rename, and remove files and directories.
- To understand file permissions using Linux commands.
- To learn package management using APT.
- To install and verify the GCC compiler.
- To write and execute a basic C program.
- To understand the purpose of compiler warning flags.
- To practice modifying and recompiling C programs.

## Tasks Completed

### Task 1 – Linux File and Directory Operations

Basic Linux file management commands were practiced using the Ubuntu terminal.

The following operations were performed:

- Created and navigated into directories using `mkdir` and `cd`.
- Created and edited text files using the `nano` editor.
- Displayed file contents using `cat`.
- Copied files using `cp`.
- Renamed files using `mv`.
- Removed files using `rm`.
- Created and removed temporary directories using `mkdir` and `rmdir`.
- Checked file permissions and details using `ls -l`.

These activities helped develop an understanding of managing files and directories through the command line.

### Task 2 – APT Package Management

The APT package management system was explored to understand how software is installed and managed in Ubuntu.

The following commands were practiced:

```bash
sudo apt update
sudo apt install build-essential
gcc --version
apt search python3
```

The package index was updated, GCC and essential build tools were installed, and the compiler version was checked to verify successful installation. The package repository was also searched for Python 3.

### Task 3 – C Program Creation and Compilation

A basic C program named `hello.c` was created using the nano editor.

The program demonstrated two basic operations:

- Displaying a greeting message.
- Performing the addition of two integer values.

The program was compiled and executed using GCC.

```bash
gcc hello.c -o hello_program
./hello_program
```

The generated executable was verified using `ls -l`.

### Task 4 – Compiler Warnings and Program Modification

The program was recompiled using the `-Wall` compiler flag to enable additional compiler warnings.

```bash
gcc -Wall hello.c -o hello_program
```

The variable values in the source code were then modified, and the program was compiled and executed again to confirm that the changes were reflected in the output.

### Task 5 – Cleanup and Final Verification

The final stage involved checking the completed work and verifying the source code.

The following activities were performed:

- Navigated back to the home directory.
- Listed the lab directory contents using `ls -lh`.
- Reviewed the final version of `hello.c` using `cat`.
- Verified the saved source code.
- Practiced removing the lab directory as an optional cleanup activity.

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
Lab1/
│
├── README.md
├── Lab1TaskOS.pdf

```

*Note: `hello_program` is the executable generated during compilation. The PDF contains the complete practical documentation and screenshots.*

## Knowledge Check – What I Achieved

- Learned how to navigate the Linux file system using `cd` and manage directories using `mkdir` and `rmdir`.
- Understood how to create, edit, copy, rename, and remove files using terminal commands.
- Learned how to check file permissions and detailed file information using `ls -l`.
- Successfully updated the Ubuntu package index and installed GCC using APT.
- Verified the GCC installation using `gcc --version`.
- Understood how a C source file is converted into an executable program.
- Successfully compiled and executed a C program using GCC.
- Learned how the `-Wall` flag helps identify potential compiler warnings.
- Understood why modifying source code requires recompilation to reflect the changes in the executable.

## Key Learning Outcomes

Through this laboratory exercise, I gained practical experience with Linux command-line operations, file management, package installation, and C program compilation. I learned how to use APT to manage software packages and GCC to compile and execute C programs. I also developed a basic understanding of compiler warnings and the importance of verifying program output after modifying source code.

## Conclusion

Lab 1 provided a practical introduction to the Ubuntu Linux environment and its essential command-line operations. By completing the exercises, I learned how to manage files and directories, check permissions, install software packages, and work with the GCC compiler. Creating and executing a basic C program helped me understand the initial stages of software development in Linux. Overall, this laboratory established a foundation for the more advanced C programming, compilation, and operating system concepts explored in the following laboratories.
