# Queue Implementation

## Description

This project contains implementations of Queue using **Singly Linked List** in three programming languages: C, C++, and Java.

A Queue is a linear data structure that follows the **FIFO (First In, First Out)** principle. Insertion is performed at the **REAR**, and deletion is performed from the **FRONT**.

## Programs

| Sr. No. | Program Name | Programming Language |
|:---:|---|---|
| 1 | Queue.c | C |
| 2 | GenericQueue.cpp | C++ |
| 3 | Queue.java | Java |

## Diagram

The following diagrams illustrate the memory representation and pointer connections of a Queue using a Singly Linked List.

### 1. Queue Representation

Each node contains two parts: `data` and `next`. The `first` pointer points to the FRONT of the Queue. The REAR represents the last node.

```text
       FRONT                                      REAR
         |                                          |
         ▼                                          ▼
       first
         |
         ▼
   100       200       300
┌──────┬──────┐    ┌──────┬──────┐    ┌──────┬──────┐
│  11  │ 200  │ ─► │  21  │ 300  │ ─► │  51  │ NULL │
└──────┴──────┘    └──────┴──────┘    └──────┴──────┘
  data   next        data   next        data   next
```

### 2. Enqueue Operation

The `enqueue()` operation inserts a new element at the REAR of the Queue.

Example: `enqueue(51)`

```text
       FRONT                                      REAR
         |                                          |
         ▼                                          ▼
       first
         |
         ▼
   ┌──────┬──────┐     ┌──────┬──────┐     ┌──────┬──────┐
   │  11  │ 200  │ ──► │  21  │ 300  │ ──► │  51  │ NULL │
   └──────┴──────┘     └──────┴──────┘     └──────┴──────┘
```

### 3. Dequeue Operation

The `dequeue()` operation removes and returns the element from the FRONT of the Queue.

Example: `dequeue()`

```text
       FRONT                         REAR
         |                             |
         ▼                             ▼
       first
         |
         ▼
   ┌──────┬──────┐     ┌──────┬──────┐
   │  21  │ 300  │ ──► │  51  │ NULL │
   └──────┴──────┘     └──────┴──────┘

   Dequeued Element : 11
```

*Note: Memory addresses and data values shown in the diagrams are illustrative. The implementation maintains only the `first` pointer; it does not maintain a separate `rear` pointer.*

## Operations

- Enqueue
- Dequeue
- Display
- Count

## Concepts Used

- Queue Data Structure
- FIFO (First In, First Out)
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
gcc Queue.c -o Queue
Queue.exe
```

**C++ (G++ Compiler)**

```cmd
g++ GenericQueue.cpp -o Queue
Queue.exe
```

**Java (JDK)**

```cmd
javac Queue.java
java Queue
```

## Author

**Soyab Nijam Shaikh**
