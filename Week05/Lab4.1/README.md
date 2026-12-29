
# Operating System Lab 4.1

## Laboratory Exercise: Memory Segmentation, Debugging and Memory Inspection Using GDB

This laboratory exercise focuses on understanding how a compiled C program is organised in memory under the Linux operating system. The practical activities explore different memory sections, including the Text segment (.text), Read-Only Data segment (.rodata), Initialized Data segment (.data), and BSS segment (.bss).

The lab uses a C program named `demo2.c`, which is compiled using GCC with debugging symbols and analysed using the GNU Debugger (GDB). Practical activities include setting breakpoints, examining runtime memory addresses, identifying section boundaries, inspecting variable contents, and understanding Little-Endian byte ordering.

## Objectives

- To understand the memory layout of a compiled C program.
- To identify the purpose of the Text segment (.text).
- To understand the Read-Only Data segment (.rodata).
- To understand the Initialized Data segment (.data) and BSS segment (.bss).
- To compile C programs with debugging symbols using GCC.
- To learn how to use GDB for debugging and memory inspection.
- To set breakpoints and examine program execution at runtime.
- To identify memory section boundaries using the `info files` command.
- To inspect variable addresses and memory contents.
- To understand Little-Endian and Big-Endian byte ordering.

## Tasks Completed

### Task 1 – Understanding the Target Laboratory Source Code

A C program named `demo2.c` was created to demonstrate how different variables and functions are stored in memory.

The program contains three main components:

- **Initialized Data (.data):** A global variable named `data_global_var` was initialized with the hexadecimal value `0x12345678`.
- **Read-Only Data (.rodata):** A constant string named `text_string_literal` was created to demonstrate how string literals are stored in read-only memory.
- **Text Segment (.text):** A function named `check_execution()` was created to demonstrate how compiled program instructions are stored in the Text segment.

The program also displays the memory addresses of the global variable, string literal, and function using `printf()`.

This task helped establish an understanding of how different program components are organised into separate memory sections.

### Task 2 – Building with Debugging Symbols

The source code was compiled using GCC with the `-g` option.

The `-g` option adds debugging information to the executable, allowing GDB to associate machine instructions with source-code lines and variable information.

The following command was used:

```bash
gcc -g demo2.c -o demo2
```

The generated executable was named `demo2`.

This compilation step prepared the program for debugging and runtime memory inspection using GDB.

### Task 3 – Setting Breakpoints and Runtime Positioning

The GNU Debugger (GDB) was used to execute the compiled program and inspect its runtime behaviour.

The executable was opened using:

```bash
gdb ./demo2
```

A breakpoint was created at line 22:

```gdb
break 22
```

The program was then executed using:

```gdb
run
```

When execution reached the breakpoint, GDB paused the program and displayed the current source-code position.

The following activities were performed:

- Examined the process information and debugging environment.
- Observed the runtime addresses of the global variable, string literal, and function.
- Used GDB to inspect the program while execution was paused.
- Observed that the breakpoint was placed at line 23 instead of line 22.

The breakpoint was moved to line 23 because line 22 contained only a comment and did not generate executable machine instructions.

This task demonstrated how breakpoints help programmers pause program execution and inspect memory during debugging.

### Task 4 – Mapping Static Text and Data Section Bounds

The `info files` command was used inside GDB to display information about the executable file and its memory sections.

```gdb
info files
```

The command displayed the boundaries of different sections, including:

- `.text` – Contains compiled machine instructions.
- `.rodata` – Contains read-only data, such as constant string literals.
- `.data` – Contains initialized global and static variables.
- `.bss` – Contains uninitialized or zero-initialized global and static variables.

The addresses of the function, string literal, and global variable were compared with the corresponding section boundaries.

The following questions were examined:

- Identified the system architecture using the ELF file information.
- Checked whether the `check_execution()` function address belonged to the `.text` section.
- Verified whether the string literal address belonged to the `.rodata` section.
- Checked whether `data_global_var` belonged to the `.data` section.
- Compared the relative memory positions of `.data` and `.bss`.

The results showed that the system used the ELF64 x86-64 architecture and Little-Endian byte ordering. The `.text` section contained the function instructions, `.rodata` contained the constant string, and `.data` contained the initialized global variable.

### Task 5 – Auditing Initialized Data Memory Layouts

This task focused on directly examining the memory contents of variables using GDB.

The following commands were used:

**Displaying the global variable address:**

```gdb
print &data_global_var
```

**Examining the global variable value in hexadecimal:**

```gdb
x/wx &data_global_var
```

**Displaying the string literal:**

```gdb
print text_string_literal
```

**Examining the string stored in memory:**

```gdb
x/s text_string_literal
```

**Displaying the address of the string pointer:**

```gdb
print &text_string_literal
```

These commands helped identify the memory locations and contents of the initialized global variable and string literal.

The global variable contained the hexadecimal value `0x12345678`, while the string literal contained the text `Text_Segment_Verification`.

This task demonstrated how GDB can examine memory directly and verify where program data is stored.

### Task 6 – Workspace Demobilization

The final practical task involved properly terminating the debugging environment.

The following command was used:

```gdb
quit
```

GDB displayed a confirmation message because the debugging session was still active.

The termination was confirmed by entering:

```text
y
```

The debugger then terminated the running process and returned control to the Ubuntu terminal.

This task demonstrated how to safely exit the debugging environment after completing the memory inspection activities.

### Task 7 – Post-Lab Technical Assessment

The post-lab assessment focused on understanding byte ordering, memory permissions, and the separation of different memory sections.

**Question 1 – Little-Endian and Big-Endian**

The system was identified as Little-Endian.

The global variable was initialized with:

```c
int data_global_var = 0x12345678;
```

The following GDB command was used to inspect the individual bytes:

```gdb
x/4bx &data_global_var
```

The observed memory representation was:

| Address | Little-Endian (Observed) | Big-Endian (Expected) |
|---|---|---|
| Base + 0 | 0x78 | 0x12 |
| Base + 1 | 0x56 | 0x34 |
| Base + 2 | 0x34 | 0x56 |
| Base + 3 | 0x12 | 0x78 |

The least significant byte, `0x78`, was stored at the lowest memory address. This confirmed that the system uses Little-Endian byte ordering.

**Question 2 – Why .text and .rodata Are Separated**

Although both sections are read-only, they serve different purposes.

- **Security and Permissions:** The `.text` section is normally readable and executable, while `.rodata` is readable but not executable. This separation prevents constant data from being executed as instructions.
- **Instruction and Data Caches:** CPUs use instruction caches to fetch program instructions and data caches to read constant values. Keeping instructions and data separate improves memory access efficiency.
- **Memory Paging:** Different memory permissions can be applied to different pages. Separating code and constant data allows the operating system to manage memory permissions more effectively.
- **Memory Sharing:** Read-only pages can be shared between processes running the same program. They can also be discarded and reloaded from the executable when necessary.

This assessment improved the understanding of memory organisation, security, and how the processor interacts with different memory sections.

## Technologies Used

- **Programming Language:** C
- **Operating System:** Ubuntu Linux
- **Compiler:** GCC (GNU Compiler Collection)
- **Debugger:** GDB (GNU Debugger)
- **Executable Format:** ELF64
- **Architecture:** x86-64 (AMD64)
- **Text Editor:** Nano
- **Environment:** VirtualBox
- **Terminal:** Ubuntu Terminal

## Files and Structure

```text
Lab4.1/
│
├── README.md
├── Lab4.1.pdf
├── demo2.c
```

*Note: `demo2` is the executable generated after compiling `demo2.c` with debugging symbols. The PDF contains the complete practical documentation, GDB outputs, memory inspection results, and screenshots.*

## Compilation and Execution

The C program can be compiled using GCC with debugging symbols:

```bash
gcc -g demo2.c -o demo2
```

To execute the program normally:

```bash
./demo2
```

To open the executable using GDB:

```bash
gdb ./demo2
```

To set a breakpoint at line 22:

```gdb
break 22
```

To start program execution:

```gdb
run
```

To inspect executable memory sections:

```gdb
info files
```

To examine the initialized global variable:

```gdb
print &data_global_var
x/wx &data_global_var
```

To inspect the string literal:

```gdb
print text_string_literal
x/s text_string_literal
```

To examine the individual bytes of the global variable:

```gdb
x/4bx &data_global_var
```

To exit GDB:

```gdb
quit
```

## Knowledge Check – What I Achieved

- Understood how a compiled C program is divided into different memory sections.
- Learned the purpose of the Text segment (.text), Read-Only Data segment (.rodata), Initialized Data segment (.data), and BSS segment (.bss).
- Successfully compiled a C program with debugging symbols using the GCC `-g` option.
- Learned how to open and execute a compiled program inside GDB.
- Practiced setting breakpoints to pause program execution at a specific source-code location.
- Understood why GDB moved the breakpoint from line 22 to line 23 because the specified line contained only a comment.
- Learned how to use the `info files` command to identify memory section boundaries.
- Practiced examining variable addresses using the `print` command.
- Learned how to inspect memory contents using GDB commands such as `x/wx`, `x/s`, and `x/4bx`.
- Understood how to verify whether a function, string literal, and global variable belong to their respective memory sections.
- Learned how to identify Little-Endian byte ordering by examining individual memory bytes.
- Understood why the `.text` and `.rodata` sections have different permissions and purposes.
- Learned how to terminate an active debugging session using the `quit` command.

## Key Learning Outcomes

Through this laboratory exercise, I gained practical knowledge of how compiled C programs are organised in memory. I learned to distinguish between the Text segment, Read-Only Data segment, Initialized Data segment, and BSS segment. I also developed practical debugging skills by compiling programs with debugging symbols, setting breakpoints, and examining memory using GDB. The `info files` command helped me understand section boundaries and compare runtime addresses with their corresponding memory regions. By examining individual bytes of a global variable, I also learned how to identify Little-Endian byte ordering. Overall, these activities improved my understanding of memory segmentation, debugging, and low-level program execution in Linux.

## Conclusion

Lab 4.1 provided practical experience in understanding memory segmentation and debugging C programs in the Ubuntu Linux environment. By creating and compiling `demo2.c`, I learned how different program components are stored in separate memory sections. Using GCC with debugging symbols and GDB allowed me to set breakpoints, inspect runtime addresses, and identify the boundaries of the `.text`, `.rodata`, `.data`, and `.bss` sections. The memory inspection activities also demonstrated how the initialized global variable is stored and how individual bytes reveal the Little-Endian format used by the x86-64 architecture. Furthermore, understanding the separation of executable code and read-only data helped explain the importance of memory permissions, security, and performance. Overall, this laboratory strengthened my practical knowledge of memory management, debugging, and the internal organisation of programs under the Linux operating system.

