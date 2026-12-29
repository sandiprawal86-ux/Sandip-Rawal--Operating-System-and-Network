# Operating System Lab 4.2

## Laboratory Exercise: BSS, Heap, Stack and Virtual Memory Inspection Using GDB

This laboratory exercise focuses on how a running C program is arranged in its virtual address space under Linux. The practical activities explore the BSS segment (.bss), the heap and the stack.

The lab uses a C program named `demo.c`, with one variable in BSS, one on the stack and one on the heap. It is compiled using GCC with debugging symbols and analysed using the GNU Debugger (GDB) and `readelf`. Practical activities include setting breakpoints, identifying memory region boundaries, inspecting variable contents and examining program headers.

## Objectives

- To understand the virtual memory layout of a running C program.
- To identify the purpose of the BSS segment, heap and stack.
- To compile C programs with debugging symbols using GCC.
- To set breakpoints and examine program execution at runtime.
- To identify memory region boundaries using `info files` and `info proc mappings`.
- To examine program headers using `readelf -l`.
- To inspect variable addresses and raw memory contents using `print` and `x`.
- To understand virtual memory, ASLR and process isolation.

## Tasks Completed

### Task 1 – Understanding the Target Laboratory Source Code

A C program named `demo.c` was created to demonstrate where different variables are stored in memory.

The program contains three main components:

- **BSS (.bss):** An uninitialised global variable named `bss_global_var`, which defaults to zero.
- **Stack:** A local variable named `stack_local_var`, initialised to `42`.
- **Heap:** An integer allocated with `malloc()`, referenced by `heap_ptr` and assigned the value `99`.

The program prints the address of each variable using `printf()` and releases the heap memory using `free()`.

### Task 2 – Building with Debugging Symbols

The source code was compiled using GCC with the `-g` option:

```bash
gcc -g demo.c -o demo
```

The `-g` option embeds symbol names and source-line information in the executable, which GDB needs.

### Task 3 – Setting Breakpoints and Runtime Positioning

The executable was opened in GDB:

```bash
gdb ./demo
```

A breakpoint was set at line 23 and the program was executed:

```gdb
break 23
run
```

GDB placed the breakpoint at line 24 because line 23 contains only a comment. The program paused with the heap block still allocated.

The following addresses were displayed:

| Variable | Region | Address |
|---|---|---|
| `bss_global_var` | BSS | `0x555555558014` |
| `stack_local_var` | Stack | `0x7fffffffdcfc` |
| `*heap_ptr` | Heap | `0x555555559010` |

### Task 4 – Mapping BSS Segment Bounds

The `info files` command was used to display the section boundaries:

```gdb
info files
print &bss_global_var
```

The `.bss` section spans `0x555555558010` to `0x555555558018` (8 bytes). The address of `bss_global_var`, `0x555555558014`, lies inside this range, confirming that the uninitialised global variable is stored in BSS.

### Task 5 – Reading Program Headers

The program headers stored in the executable were listed using:

```bash
readelf -l demo
```

The results showed that:

- `demo` is a Position-Independent Executable (PIE).
- `.bss` belongs to the writable (`RW`) `LOAD` segment.
- The memory size of this segment exceeds its file size because BSS takes no space on disk.
- `readelf` shows addresses relative to the load base, while GDB shows them added to the base `0x555555554000`.

### Task 6 – Extracting Virtual Address Mappings

The memory mappings of the running process were displayed using:

```gdb
info proc mappings
```

The recorded virtual address ranges were:

| Region | Start Address | End Address | Size |
|---|---|---|---|
| `.bss` | `0x555555558010` | `0x555555558018` | 8 bytes |
| `[heap]` | `0x555555559000` | `0x55555557a000` | 0x21000 (132 KiB) |
| `[stack]` | `0x7ffffffde000` | `0x7ffffffff000` | 0x21000 (132 KiB) |

### Task 7 – Inspecting the Stack Variable

The stack variable and the memory at the stack pointer were examined using:

```gdb
print stack_local_var
print &stack_local_var
x/4wx $sp
```

`stack_local_var` holds `42` at `0x7fffffffdcfc`. The `x/4wx $sp` command displayed four 4-byte words from `0x7fffffffdcf0`. The fourth word, `0x0000002a`, is at `0x7fffffffdcfc` and equals `42`.

### Task 8 – Inspecting the Heap Variable

The heap memory was examined using:

```gdb
print heap_ptr
x/1wd heap_ptr
```

`heap_ptr` points to `0x555555559010`, inside `[heap]`, and that address holds `99`.

In `x/1wd`:

- `x` examines memory.
- `1` fetches one unit.
- `w` sets the unit size to a word (4 bytes).
- `d` displays the value as a signed decimal.

### Task 9 – Terminating the Debugging Session

Program execution was resumed and GDB was closed:

```gdb
continue
quit
```

The program printed its final message and exited normally, returning control to the Ubuntu terminal.

### Task 10 – Post-Lab Technical Assessment

**Question 1 – Do the Stack and Heap Migrate Toward One Another?**

The gap between the bottom of the stack and the top of the heap is:

```text
G = 0x7ffffffde000 - 0x55555557a000 = 0x2AAAAAA64000 bytes (about 42.7 TiB)
```

The heap grows upward and the stack grows downward. If the heap grows by `a` and the stack by `b`, the new gap is `G - (a + b)`, so they move toward one another. A single snapshot shows positions, not movement. Large `malloc` requests may use `mmap` instead of the heap.

**Question 2 – Will Two Terminals Show the Same Addresses?**

- **Normal execution:** The addresses will almost always differ because Address Space Layout Randomisation (ASLR) randomises the base of the executable, heap and stack.
- **Under GDB or with ASLR disabled:** The addresses can be identical, as GDB disables randomisation by default.
- **Process isolation:** Identical virtual addresses do not conflict. Each process has its own page tables, which map them to separate physical memory.

## Technologies Used

- **Programming Language:** C
- **Operating System:** Ubuntu Linux
- **Compiler:** GCC (GNU Compiler Collection)
- **Debugger:** GDB 17.1 (GNU Debugger)
- **Binary Analysis Tool:** readelf
- **Executable Format:** ELF64 (PIE)
- **Architecture:** x86-64 (AMD64)
- **Text Editor:** GNU nano
- **Environment:** VirtualBox
- **Terminal:** Ubuntu Terminal

## Files and Structure

```text
Lab4.2/
│
├── README.md
├── Lab4.2.pdf
├── demo.c
```

*Note: `demo` is the executable generated after compiling `demo.c` with debugging symbols. The PDF contains the complete practical documentation, GDB outputs, memory inspection results and screenshots.*

## Compilation and Execution

Compile with debugging symbols:

```bash
gcc -g demo.c -o demo
```

Run the program normally:

```bash
./demo
```

View the program headers:

```bash
readelf -l demo
```

Debug the program:

```bash
gdb ./demo
```

```gdb
break 23
run
info files
print &bss_global_var
info proc mappings
print stack_local_var
print &stack_local_var
x/4wx $sp
print heap_ptr
x/1wd heap_ptr
continue
quit
```

## Knowledge Check – What I Achieved

- Compiled a C program with debugging symbols using the GCC `-g` option.
- Used breakpoints to control program execution in GDB.
- Understood why GDB moved the breakpoint from line 23 to line 24.
- Learned the difference between the BSS segment, heap and stack.
- Read address ranges using `info files` and `info proc mappings`.
- Examined program headers using `readelf -l`.
- Inspected raw memory using the `x` command and its count, format and size options.
- Understood how ASLR and process isolation affect memory addresses.

## Key Learning Outcomes

Through this laboratory exercise, I learned how to identify which memory region holds a particular variable. I used GDB to control program execution, read address ranges and compare them with the addresses printed by the program. I also learned how to inspect raw memory and how virtual memory and process isolation keep separate programs from interfering with each other.

## Conclusion

Lab 4.2 provided practical experience in examining how a running C program is arranged in its virtual address space. The global variable was located inside the `.bss` range, the dynamically allocated integer within the `[heap]` region, and the local variable within the `[stack]` region. Reading memory directly confirmed the values `99` on the heap and `42` on the stack. The exercise showed that variables are placed in different regions according to how they are declared and how long they live. These debugging skills are useful for finding pointer errors, memory leaks and segmentation faults in larger programs.
