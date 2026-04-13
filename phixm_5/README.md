# Phixm 5 - Data Information Solutions

This repository contains C++ solutions for various data structure and algorithm problems. The solutions demonstrate the use of Stacks, Queues, Doubly Linked Lists, and Standard Template Library (STL) containers.

## Files Description

### 1. `browser_history.cpp`
A simulation of a web browser's history navigation.
- **Data Structure:** Uses `std::list<string>` to store visited addresses.
- **Functionality:**
  - `visit {address}`: Visits a new address (clears forward history).
  - `next`: Moves forward to the next visited address.
  - `prev`: Moves backward to the previous address.
  - Checks if navigation is possible and prints "Not Available" if invalid.

### 2. `is_it_valid.cpp`
Determines the validity of a string based on character cancellation logic.
- **Data Structure:** Uses `std::stack<char>`.
- **Logic:** Iterates through the string. If the current character differs from the top of the stack, the top is popped (cancellation). Otherwise, the character is pushed onto the stack.
- **Output:** Returns "YES" if the stack is empty after processing (all characters cancelled out), otherwise "NO".

### 3. `queries_again.cpp`
Implements a custom Doubly Linked List to handle position-based insertions.
- **Data Structure:** Custom `DoublyLinkedList` class with `Node` pointers for `next` and `prev`.
- **Functionality:**
  - `insert(pos, val)`: Inserts a value at a specific 0-based index.
  - Validates the index position.
  - Prints the list in **forward (L -> R)** and **backward (R -> L)** order after every successful insertion.

### 4. `same_OR_not.cpp`
Compares the output order of a Stack and a Queue using STL.
- **Data Structure:** `std::stack<int>` and `std::queue<int>`.
- **Logic:**
  1. Pushes `N` elements into a stack.
  2. Pushes `M` elements into a queue.
  3. Checks if `N == M`.
  4. Pops elements one by one from both structures and compares them.
- **Output:** Returns "YES" if all comparisons match, otherwise "NO".

### 5. `same_OR_not_II.cpp`
A manual implementation of the logic in `same_OR_not.cpp` without using STL containers.
- **Data Structure:** Custom `MyStack` and `MyQueue` classes built using a Linked List approach (`Node` class).
- **Details:**
  - `MyStack`: Implements `push` and `pop` (LIFO).
  - `MyQueue`: Implements `enqueue` and `dequeue` (FIFO).
  - **Constraint:** Does not use any STL headers for data structures.
