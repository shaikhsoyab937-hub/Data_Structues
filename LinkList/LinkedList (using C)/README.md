# Linked List Implementation in C

## Description

This project contains implementations of four different types of Linked Lists using the C programming language.

The programs demonstrate dynamic memory allocation, pointers, structures, and different linked list operations.

## Programs

| Sr. No. | Program Name | Linked List Type |
|:---:|---|---|
| 1 | 1_SinglyLinearLinkedList.c | Singly Linear Linked List |
| 2 | 2_DoublyLinearLinkedList.c | Doubly Linear Linked List |
| 3 | 3_SinglyCircularLinkedList.c | Singly Circular Linked List |
| 4 | 4_DoublyCircularLinkedList.c | Doubly Circular Linked List |

## Diagrams

The following diagrams illustrate the memory representation and pointer connections of each Linked List.

### 1. Singly Linear Linked List (SLL)

Each node contains two parts: `data` and `next`. The last node points to `NULL`.

```text
       head
     ┌───────┐
     │  100  │
     └───┬───┘
         │
         ▼
         100                       200                       300
     ┌──────┬──────┐           ┌──────┬──────┐           ┌──────┬──────┐
     │  11  │ 200  │ ────────► │  21  │ 300  │ ────────► │  51  │ NULL │
     └──────┴──────┘           └──────┴──────┘           └──────┴──────┘
       data   next               data   next               data   next
```

### 2. Doubly Linear Linked List (DLL)

Each node contains three parts: `prev`, `data`, and `next`. The first node's previous pointer and last node's next pointer point to `NULL`.

```text
             head                                                    
           ┌───────┐                                               
           │  100  │                                                 
           └───┬───┘                                               
               │                                                       
               ▼                                                       
       100                         200                         300
  NULL  ┌──────┬──────┬──────┐    ┌──────┬──────┬──────┐    ┌──────┬──────┬──────┐  NULL
   ◄─── │ NULL │  11  │ 200  │ ◄─►│ 100  │  21  │ 300  │ ◄─►│ 200  │  51  │ NULL │ ───►
        └──────┴──────┴──────┘    └──────┴──────┴──────┘    └──────┴──────┴──────┘
          prev   data   next        prev   data   next        prev   data   next
```

### 3. Singly Circular Linked List (SCLL)

Each node contains `data` and `next`. The last node's next pointer stores the address of the first node instead of `NULL`.

```text
       head                                                tail
     ┌───────┐                                           ┌───────┐
     │  100  │                                           │  300  │
     └───┬───┘                                           └───┬───┘
         │                                                   │
         ▼                                                   ▼
         100                       200                       300
     ┌──────┬──────┐           ┌──────┬──────┐           ┌──────┬──────┐
     │  11  │ 200  │ ────────► │  21  │ 300  │ ────────► │  51  │ 100  │
     └──────┴──────┘           └──────┴──────┘           └──────┴──────┘
       data   next               data   next               data   next
         ▲                                                   │
         └───────────────────────────────────────────────────┘
```

### 4. Doubly Circular Linked List (DCLL)

Each node contains `prev`, `data`, and `next`. The last node connects to the first node, and the first node connects back to the last node.

```text
             head                                                    tail
           ┌───────┐                                               ┌───────┐
           │  100  │                                               │  300  │
           └───┬───┘                                               └───┬───┘
               │                                                       │
               ▼                                                       ▼
       100                         200                         300
       ┌──────┬──────┬──────┐    ┌──────┬──────┬──────┐    ┌──────┬──────┬──────┐
   ┌── │ 300  │  11  │ 200  │ ◄─►│ 100  │  21  │ 300  │ ◄─►│ 200  │  51  │ 100  │ ──┐
   │   └──────┴──────┴──────┘    └──────┴──────┴──────┘    └──────┴──────┴──────┘    │
   │     prev   data   next        prev   data   next        prev   data   next      │
   │                                                                                 │
   └─────────────────────────────────────────────────────────────────────────────────┘
```

## Operations

- Insert First
- Insert Last
- Delete First
- Delete Last
- Insert At Position
- Delete At Position
- Display
- Count Nodes

## Concepts Used

- Structures and Typedef
- Pointers and Double Pointers
- Dynamic Memory Allocation (`malloc()`)
- Dynamic Memory Deallocation (`free()`)
- User-Defined Functions
- Call by Value and Call by Address
- Singly and Doubly Linked Lists
- Linear and Circular Linked Lists

## Compilation and Execution

Compile using the GCC compiler:

```cmd
gcc 1_SinglyLinearLinkedList.c -o SLL
SLL.exe
```

## Author

**Soyab Nijam Shaikh**
