
# Operating System Lab 2.1

## Laboratory Exercise: C Standard Library, Static and Dynamic Linking, and Executable Inspection

This laboratory exercise explores how C programs use the C Standard Library and how Linux prepares executable programs for execution. The practical activities focus on writing a C program that displays process information, locating C library header and library files, comparing static and dynamic linking, and inspecting executable files using `readelf` and `ldd`.

The lab demonstrates the stages that take place after writing a C program. The compiler translates the source code, the linker connects references to library functions, and the operating system loads the resulting executable into memory. Linux tools are used to examine executable metadata, memory segments, and runtime library dependencies.

## Objectives

- To understand how a C program uses functions from the C Standard Library and POSIX interfaces.
- To identify the location and purpose of C header files.
- To understand the difference between header files and compiled library files.
- To locate static and shared C library files in Linux.
- To understand the differences between static and dynamic linking.
- To compile and compare statically and dynamically linked executables.
- To inspect ELF executable metadata using `readelf`.
- To examine program headers, memory permissions, and dynamic library requirements.
- To trace shared-library dependencies using `ldd`.

## Tasks Completed

### Task 1 – Creating and Running a Process Information Program

A C program named `procinfo.c` was created to demonstrate the use of library functions in a practical program.

The program used the following functions:

- `getpid()` – Returns the Process ID (PID) of the current process.
- `getppid()` – Returns the Parent Process ID (PPID) of the current process.
- `time()` – Obtains the current calendar time.
- `localtime()` – Converts the time value into local date and time information.
- `printf()` – Displays the process information in the terminal.
- `asctime()` – Converts the time structure into a readable text representation.

The program was compiled and executed using GCC:

```bash
gcc procinfo.c -o procinfo
./procinfo
```

The output displayed the process ID, parent process ID, current time, and a fixed executable-path text string. The PID values may change each time the program runs because Linux assigns process identifiers to newly created processes.

### Task 2 – Understanding the Two Parts of the C Standard Library

This task explored the two main parts involved in using the C Standard Library: header files and compiled library files.

**Part 1 – Header Files**

Header files contain function declarations, prototypes, macros, type definitions, and structure definitions. They tell the compiler how functions should be used, but generally do not contain the compiled machine code that performs the functions.

The header files were located under `/usr/include/`. The following commands were used to locate headers and inspect function declarations:

```bash
ls /usr/include/stdio.h
ls /usr/include/unistd.h
grep "printf" /usr/include/stdio.h | head -2
grep "getpid" /usr/include/unistd.h | head -2
```

These commands helped identify the header files and locate declarations for functions used by the program.

**Part 2 – Precompiled Machine Code**

The compiled library files contain the machine code that implements library functions. Two common types were examined:

- Static library (`.a`) – An archive of object files from which required code can be copied into an executable during linking.
- Shared library (`.so`) – A compiled library that is loaded at runtime by the dynamic linker and can be shared by multiple programs.

The following commands were used to locate the C library files:

```bash
ls /lib/x86_64-linux-gnu/libc.so*
ls /usr/lib/x86_64-linux-gnu/libc.a
```

The practical work identified the shared C library `libc.so.6` and the static archive `libc.a`.

### Task 3 – Comparing Static and Dynamic Linking

This task demonstrated how a C program can be linked with library code in two different ways.

**Static Linking**

In static linking, the linker copies the required library code from static library archives into the executable during the build process. The resulting executable is larger and contains the required library code within the file.

The program was compiled using the `-static` option:

```bash
gcc -static procinfo.c -o procinfo_static
ls -lh procinfo_static
```

The static executable produced in the lab was approximately 961 KB.

**Dynamic Linking**

In dynamic linking, the executable stores references to shared libraries instead of copying all required library code into the executable. The dynamic linker loads the required shared libraries when the program starts.

The program was compiled using the default GCC linking behaviour:

```bash
gcc procinfo.c -o procinfo_dynamic
ls -lh procinfo_dynamic
```

The dynamic executable produced in the lab was approximately 16 KB.

**Why It Matters**

Static linking creates a larger, more self-contained executable. Dynamic linking produces a smaller executable and allows programs to use shared libraries installed on the system. However, a dynamically linked program depends on the required shared libraries being available at runtime.

### Task 4 – Inspecting Executables with `readelf`

Linux executable files commonly use the ELF (Executable and Linkable Format). The `readelf` command displays information stored in an ELF file without executing it.

The dynamically linked executable was inspected using three main views.

**View 1 – ELF Header**

The ELF header provides information such as the file class, byte order, file type, target machine, entry point, and locations of other ELF metadata.

```bash
readelf -h procinfo_dynamic
```

The output showed that the executable was a 64-bit ELF file targeting the x86-64 architecture. It was identified as a position-independent executable (DYN).

**View 2 – Program Headers**

Program headers describe the segments that the operating system's loader maps into memory. They also show the permissions associated with different segments.

```bash
readelf -l procinfo_dynamic
```

The output included the `INTERP`, `LOAD`, and `GNU_STACK` entries. The `LOAD` entries showed memory permissions for program segments, while `GNU_STACK` was marked RW, indicating that the stack was not executable.

**View 3 – Dynamic Section**

The dynamic section contains information used by the dynamic linker, including the shared libraries required by the executable.

```bash
readelf -d procinfo_dynamic
```

The `NEEDED` entry identified `libc.so.6` as a required shared library. The output also included the `BIND_NOW` flag, indicating that symbols are resolved at load time.

### Task 5 – Tracing Library Dependencies with `ldd`

The `readelf -d` command identifies the names of required shared libraries. The `ldd` command goes further by showing the resolved library paths used by a dynamically linked executable.

The following command was used:

```bash
ldd procinfo_dynamic
```

The output showed the resolved dependencies, including `libc.so.6`, the kernel-provided `linux-vdso.so.1`, and the dynamic linker.

The static executable was also checked:

```bash
ldd procinfo_static
```

The command reported `not a dynamic executable`. This confirmed that the static executable did not have runtime shared-library dependencies reported by `ldd`.

### Task 6 – Command Reference and Final Verification

The final stage involved reviewing the commands used to inspect the program and its linked libraries.

| Command | Purpose |
|---|---|
| `gcc procinfo.c -o procinfo` | Compiles the C source file into an executable. |
| `gcc -static procinfo.c -o procinfo_static` | Creates a statically linked executable. |
| `gcc procinfo.c -o procinfo_dynamic` | Creates a dynamically linked executable using the default linking behaviour. |
| `ls -lh <file>` | Displays executable file sizes in a readable format. |
| `readelf -h <file>` | Displays the ELF header. |
| `readelf -l <file>` | Displays the program headers and segment information. |
| `readelf -d <file>` | Displays the dynamic section and required shared libraries. |
| `ldd <file>` | Displays the resolved shared-library dependencies. |

The source code and generated executables were checked to verify the practical work. The commands helped confirm the differences between static and dynamic linking and showed how Linux tools can inspect executable files.

## Technologies Used

- **Programming Language:** C
- **Operating System:** Ubuntu Linux
- **Compiler:** GCC (GNU Compiler Collection)
- **C Library:** GNU C Library (glibc)
- **Executable Format:** ELF (Executable and Linkable Format)
- **Inspection Tools:** `readelf`, `ldd`
- **Text Editor:** Nano
- **Environment:** VirtualBox
- **Terminal:** Ubuntu Terminal

## Files and Structure

```text
Lab2.1/
│
├── README.md
├── Lab2.1.pdf
├── procinfo.c
├── procinfo
├── procinfo_static
└── procinfo_dynamic
```

*Note: `procinfo` is the executable created for the initial program run. `procinfo_static` and `procinfo_dynamic` are the statically and dynamically linked versions generated during the linking comparison. The PDF contains the complete practical documentation and screenshots.*

## Knowledge Check – What I Achieved

- Understood how a C program uses functions from the C Standard Library and POSIX interfaces.
- Learned the purpose of functions such as `getpid()`, `getppid()`, `time()`, and `localtime()`.
- Understood that header files contain declarations and definitions needed during compilation, while library files contain compiled machine code.
- Identified the locations of header files under `/usr/include/` and library files under `/lib/` and `/usr/lib/`.
- Learned the difference between static library files (`.a`) and shared library files (`.so`).
- Understood that static linking copies required library code into the executable during the build process.
- Learned that dynamic linking uses shared libraries that are loaded at runtime.
- Compared the sizes of the static and dynamic executables created during the lab.
- Understood the purpose of the ELF format and how `readelf` displays executable metadata.
- Practiced using `readelf -h`, `readelf -l`, and `readelf -d` to inspect different parts of an executable.
- Learned how `ldd` identifies the shared-library dependencies and their locations.
- Understood why `ldd` reports that the static executable is not a dynamic executable.

## Key Learning Outcomes

Through this laboratory exercise, I gained practical knowledge of how C programs use standard library functions and how they are connected to compiled library code. I learned to locate header files and static and shared libraries in the Linux file system. By compiling the same program with static and dynamic linking, I observed the difference in executable size and runtime dependencies. I also developed practical skills in using `readelf` to inspect ELF headers, program headers, and dynamic sections, and using `ldd` to trace shared-library dependencies. These activities improved my understanding of compilation, linking, and how Linux loads executable programs.

## Conclusion

Lab 2.1 provided practical experience with the C Standard Library, linking methods, and executable inspection in Ubuntu Linux. The process information program demonstrated how C functions such as `printf()`, `getpid()`, `getppid()`, and `time()` are used in a running program. Locating header files and compiled libraries helped clarify the difference between declarations and executable library code. Comparing static and dynamic linking showed that static executables are larger and more self-contained, while dynamic executables are smaller and depend on shared libraries at runtime. Finally, the `readelf` and `ldd` commands made it possible to examine executable metadata, memory segments, and library dependencies. Overall, this lab strengthened my understanding of how C programs are compiled, linked, and prepared for execution by the Linux operating system.
