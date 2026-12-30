# Stack Implementation

## Description

This project contains implementations of Stack using **Singly Linked List** in three programming languages: C, C++, and Java.

A Stack is a linear data structure that follows the **LIFO (Last In, First Out)** principle. Insertion and deletion are performed from one end called the **TOP**.

## Programs

| Sr. No. | Program Name | Programming Language |
|:---:|---|---|
| 1 | Stack.c | C |
| 2 | Stack.cpp | C++ |
| 3 | Stack.java | Java |

## Diagram

The following diagram illustrates the memory representation of a Stack using a Singly Linked List.

### Stack Representation

Each node contains two parts: `data` and `next`. The `first` pointer represents the TOP of the Stack.

```text
                 TOP
                  |
                  ▼
                first
                  |
                  ▼
        100       200       300
     ┌──────┬──────┐    ┌──────┬──────┐    ┌──────┬──────┐
     │  51  │ 200  │ ─► │  21  │ 300  │ ─► │  11  │ NULL │
     └──────┴──────┘    └──────┴──────┘    └──────┴──────┘
       data   next        data   next        data   next
```

### Push Operation

The `push()` operation inserts a new element at the TOP of the Stack.

Example: `push(51)`

```text
              TOP
               |
               ▼
        ┌──────┬──────┐
        │  51  │ 200  │
        └──────┴──────┘
               |
               ▼
        ┌──────┬──────┐
        │  21  │ 300  │
        └──────┴──────┘
               |
               ▼
        ┌──────┬──────┐
        │  11  │ NULL │
        └──────┴──────┘
```

### Pop Operation

The `pop()` operation removes and returns the element from the TOP of the Stack.

Example: `pop()`

```text
              TOP
               |
               ▼
        ┌──────┬──────┐
        │  21  │ 300  │
        └──────┴──────┘
               |
               ▼
        ┌──────┬──────┐
        │  11  │ NULL │
        └──────┴──────┘

        Popped Element : 51
```

*Note: Memory addresses and data values shown in the diagrams are illustrative.*

## Operations

- Push
- Pop
- Display
- Count

## Concepts Used

- Stack Data Structure
- LIFO (Last In, First Out)
- Singly Linked List
- Dynamic Memory Allocation
- Structures and Pointers
- Classes and Objects
- Templates
- References
- Memory Management

## Compilation and Execution

**C (GCC Compiler)**

```cmd
gcc Stack.c -o Stack
Stack.exe
```

**C++ (G++ Compiler)**

```cmd
g++ Stack.cpp -o Stack
Stack.exe
```

**Java (JDK)**

```cmd
javac Stack.java
java Stack
```

## Author

**Soyab Nijam Shaikh**
