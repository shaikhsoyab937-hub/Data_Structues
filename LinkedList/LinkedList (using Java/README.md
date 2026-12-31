# Linked List Implementation in Java

## Description

This project contains implementations of four different types of Linked Lists using Java and Object-Oriented Programming (OOP).

The programs use **Generics** to support different data types and **Classes** to manage linked list operations.

## Programs

| Sr. No. | Program Name | Linked List Type |
|:---:|---|---|
| 1 | 1_SinglyLinearLinkedList.java | Singly Linear Linked List |
| 2 | 2_DoublyLinearLinkedList.java | Doubly Linear Linked List |
| 3 | 3_SinglyCircularLinkedList.java | Singly Circular Linked List |
| 4 | 4_DoublyCircularLinkedList.java | Doubly Circular Linked List |

## Diagrams

The following diagrams illustrate the memory representation and reference connections of each Linked List.

*Note: Memory addresses (100, 200, 300) and data values (11, 21, 51) are illustrative examples.*

### 1. Singly Linear Linked List (SLL)

Each node contains two parts: `data` and `next`. The last node's next reference points to `null`.

```text
       head
     ┌───────┐
     │  100  │
     └───┬───┘
         │
         ▼
         100                       200                       300
     ┌──────┬──────┐           ┌──────┬──────┐           ┌──────┬──────┐
     │  11  │ 200  │ ────────► │  21  │ 300  │ ────────► │  51  │ null │
     └──────┴──────┘           └──────┴──────┘           └──────┴──────┘
       data   next               data   next               data   next
```

### 2. Doubly Linear Linked List (DLL)

Each node contains three parts: `prev`, `data`, and `next`. The first node's previous reference and last node's next reference point to `null`.

```text
             head                                                    
           ┌───────┐                                               
           │  100  │                                               
           └───┬───┘                                               
               │                                                       
               ▼                                                       
       100                         200                         300
  null  ┌──────┬──────┬──────┐    ┌──────┬──────┬──────┐    ┌──────┬──────┬──────┐  null
   ◄─── │ null │  11  │ 200  │ ◄─►│ 100  │  21  │ 300  │ ◄─►│ 200  │  51  │ null │ ───►
        └──────┴──────┴──────┘    └──────┴──────┴──────┘    └──────┴──────┴──────┘
          prev   data   next        prev   data   next        prev   data   next
```

### 3. Singly Circular Linked List (SCLL)

Each node contains `data` and `next`. The last node's next reference stores the reference of the first node instead of `null`.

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

- Classes and Objects
- Constructors
- Generics (`<T>`)
- References
- Dynamic Memory Allocation (`new`)
- Garbage Collection
- Singly and Doubly Linked Lists
- Linear and Circular Linked Lists

## Compilation and Execution

Compile using the Java compiler:

### 1. Singly Linear Linked List

```cmd
java 1_SinglyLinearLinkedList.java
```

### 2. Doubly Linear Linked List

```cmd
java 2_DoublyLinearLinkedList.java
```

### 3. Singly Circular Linked List

```cmd
java 3_SinglyCircularLinkedList.java
```

### 4. Doubly Circular Linked List

```cmd
java 4_DoublyCircularLinkedList.java
```

## Author

**Soyab  Nijam Shaikh**
