# Operating System Lab 5

## Laboratory Exercise: Types of Functions in C

This laboratory exercise focuses on the four types of C functions, classified by their arguments and return values. Each type is implemented in a separate program, compiled with GCC and executed in Ubuntu Linux.

## Objectives

- To understand the four types of C functions.
- To declare, define and call functions.
- To understand how arguments pass data to a function.
- To understand how return values send results back to the caller.
- To understand the use of `void` and `return`.

## Tasks Completed

### Task 1 – Without Arguments and Without Return Value

The function `print_something()` in `type1.c` prints a message without receiving or returning data.

```c
void print_something(void) {
    printf("No arguments and No return!\n");
}
```

**Output:** `No arguments and No return!`

### Task 2 – Without Arguments but With Return Value

The function `get_fixed_number()` in `type2.c` returns a fixed number, which is stored and printed in `main()`.

```c
int get_fixed_number(void) {
    return 42;
}
```

**Output:** `Got: 42`

### Task 3 – With Arguments and Without Return Value

The function `print_sum()` in `type3.c` receives two numbers and prints their sum. It was called with `5` and `3`.

```c
void print_sum(int a, int b) {
    printf("Sum is: %d\n", a + b);
}
```

**Output:** `Sum is: 8`

### Task 4 – With Arguments and With Return Value

The function `add()` in `type4.c` receives two numbers and returns their sum to `main()`. It was called with `5` and `3`.

```c
int add(int a, int b) {
    return a + b;
}
```

**Output:** `Result: 8`

### Task 5 – Summary of Observations

| Function Type | Arguments | Return Value |
|---|---|---|
| Type 1 | No | No |
| Type 2 | No | Yes |
| Type 3 | Yes | No |
| Type 4 | Yes | Yes |

- A `void` return type means the function returns no value.
- A `void` parameter list means the function receives no arguments.
- Parameters are declared in the function definition, while arguments are supplied in the function call.
- The `return` statement ends the function and can send a value back to the caller.
- The function type is chosen according to the program's requirements.

## Technologies Used

- **Programming Language:** C
- **Operating System:** Ubuntu Linux
- **Compiler:** GCC
- **Text Editor:** GNU nano
- **Environment:** VirtualBox

## Files and Structure

```text
Lab5/
│
├── README.md
├── OSLab_5.pdf
├── type1.c
├── type2.c
├── type3.c
└── type4.c
```

## Compilation and Execution

```bash
gcc type1.c -o type1
./type1

gcc type2.c -o type2
./type2

gcc type3.c -o type3
./type3

gcc type4.c -o type4
./type4
```

## Knowledge Check – What I Achieved

- Implemented all four types of C functions.
- Passed data to functions using arguments.
- Returned results to `main()`.
- Understood the difference between parameters and arguments.
- Compiled and executed each program using GCC.

## Key Learning Outcomes

Through this exercise, I learned how functions divide a program into smaller, reusable tasks. I also learned how arguments and return values control the exchange of data between functions.

## Conclusion

This laboratory provided practical experience of the four types of functions in C. By writing a separate program for each type, I learned how a function can perform a task on its own, receive data through arguments, or send a result back to the caller. The programs also showed the purpose of the `void` keyword and the `return` statement. Comparing the four types helped me understand when each one is suitable. Overall, this exercise strengthened my knowledge of function declarations, function calls and parameter passing, which are important for writing organised, readable and reusable C programs.
