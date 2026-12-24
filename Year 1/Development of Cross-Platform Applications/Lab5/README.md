# Lab 5 — Data Structures

## Description

This laboratory work is dedicated to **data structures** and their implementation in C++.

The laboratory focuses on implementing custom data structures using linked lists and comparing them with the corresponding **Qt containers**.

The following data structures are implemented:

* **List** — custom singly linked list and `QList<T>`.
* **Stack** — custom stack and `QStack<T>`.
* **Queue** — custom queue and `QQueue<T>`.

The main goal is to understand how these data structures operate, implement their fundamental operations, and solve practical problems using both custom implementations and Qt containers.

---

## Task 1 — List

### Tools

* C++ (Templates)
* Singly Linked List
* Qt `QList<T>`
* `QFile` and `QTextStream`

### Problem Statement

The task consists of implementing a custom singly linked list and solving two problems using both the custom implementation and the Qt `QList<T>` container.

**1. Josephus Problem**

Given `N` participants arranged in a circle, counting starts from a specified position. Every `M`-th participant is eliminated until only one participant remains.

The program determines the position of the last remaining participant.

**2. Swapping Adjacent Odd Elements**

Read integer values from an input file into a list.

Traverse the list and swap every pair of adjacent odd elements. Store the resulting sequence in a new list and output it to a file.

---

## Task 2 — Stack

### Tools

* C++ (Templates)
* Custom Stack Implementation
* Qt `QStack<T>`
* `QFile` and `QTextStream`

### Problem Statement

The task involves implementing a custom stack and solving two problems using both the custom implementation and the Qt `QStack<T>` container.

**1. Counting Elements with Equal Neighbors**

Read integer values from an input file into a stack.

Count the elements whose two neighboring elements have equal values.

**2. Modifying Elements After Odd Numbers**

Read integer values from an input file into a stack.

Traverse the stack and increase the element immediately following each odd element by one.

Store the modified sequence in a new stack and output the result.

---

## Task 3 — Queue

### Tools

* C++ (Templates)
* Custom Queue Implementation
* Qt `QQueue<T>`
* `QFile` and `QTextStream`

### Problem Statement

The task is to simulate the operation of a traffic intersection using a queue.

Initially, `N` cars with four-digit identification numbers are waiting at the intersection.

During each green traffic light:

* `M` cars leave the intersection.
* `K` new cars arrive and are added to the end of the queue.

The program determines after how many traffic signal changes a car with a specified identification number `X` passes through the intersection.

The simulation is implemented using both a custom queue and the Qt `QQueue<T>` container.

---

## Implementation Details

### Custom Data Structures

All custom data structures are implemented using C++ templates and singly linked lists.

Each implementation provides the fundamental operations required for its respective data structure.

* **List:** insertion, removal, element access, traversal, and clearing.
* **Stack:** push, pop, top, and clearing.
* **Queue:** enqueue, dequeue, front, back, and clearing.

### Qt Containers

The same problems are solved using the corresponding Qt containers:

| Custom Implementation | Qt Container |
|---|---|
| `List<T>` | `QList<T>` |
| `Stack<T>` | `QStack<T>` |
| `Queue<T>` | `QQueue<T>` |

This allows the results of custom implementations to be compared with the behavior of standard Qt containers.

### File Operations

The program uses `QFile` and `QTextStream` to read input data and write the results of each task to separate output files.

---

## Purpose of the Lab

The purpose of this laboratory work is to:

* Understand the principles of linked-list-based data structures.
* Learn how to implement generic data structures using C++ templates.
* Practice implementing fundamental operations for lists, stacks, and queues.
* Work with Qt containers and compare them with custom implementations.
* Apply data structures to solve practical algorithmic problems.
* Gain experience with file input and output in Qt.

---

## Conclusion

During this laboratory work, custom implementations of **List**, **Stack**, and **Queue** were developed using C++ templates and singly linked lists.

The implemented structures were used to solve practical problems, including the Josephus problem, list element manipulation, stack processing, and traffic intersection simulation.

The same tasks were implemented using `QList<T>`, `QStack<T>`, and `QQueue<T>`, allowing the custom implementations to be compared with Qt containers.

As a result, the laboratory provided practical experience in implementing fundamental data structures, working with templates, and applying data structures to algorithmic problems.