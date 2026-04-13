# C++ Binary Tree Operations

This repository contains C++ implementations for various binary tree operations.

## Files

1.  **`sum_without_leaf.cpp`**
    *   **Description:** Calculates the sum of values of all nodes that are *not* leaf nodes.
    *   **Input Format:** Level-order traversal sequence (list-based).
    *   **Logic:** Uses Breadth-First Search (BFS) to traverse the tree.

2.  **`leaf_nodes.cpp`**
    *   **Description:** Finds all leaf nodes in the binary tree and prints them in descending order.
    *   **Input Format:** Level-order traversal sequence (list-based).
    *   **Output:** Space-separated leaf node values sorted in descending order.

3.  **`perfect_binary_tree.cpp`**
    *   **Description:** Checks if the binary tree is a "perfect" binary tree (all internal nodes have two children and all leaves are at the same level).
    *   **Input Format:** Level-order traversal sequence (list-based).
    *   **Output:** "YES" or "NO".

4.  **`level_nodes.cpp`**
    *   **Description:** Prints all node values at a specific level (0-indexed).
    *   **Input Format:** Node-Children Pairs format (see below). Last input is the target level `x`.
    *   **Output:** Space-separated node values at level `x`, or "Invalid" if level doesn't exist.

5.  **`print_outer_tree.cpp`**
    *   **Description:** Prints the outer boundary of the binary tree. This includes the left boundary (reversed), leaf nodes (left to right), and the right boundary.
    *   **Input Format:** Node-Children Pairs format (see below).
    *   **Logic:** Collects left boundary, leaves, and right boundary nodes.

## Compilation and Execution

You can compile these files using a C++ compiler like `g++`.

```bash
g++ -o sum_without_leaf sum_without_leaf.cpp
./sum_without_leaf
```

## Input Formats

There are two different input formats used in this project depending on the specific problem requirements.

### 1. List-based Level Order (Used by `sum_without_leaf.cpp`, `leaf_nodes.cpp`, `perfect_binary_tree.cpp`)
The input is a single list of integers representing the tree in level order. `-1` represents a null node.
**Example:** `10 20 30 40 50 -1 60`

### 2. Node-Children Pairs (Used by `level_nodes.cpp`, `print_outer_tree.cpp`)
The input starts with the root value. Then, for every node present in the tree (processed in level order), two integers are provided representing its left and right children. `-1` indicates a null child.
**Structure:**
```
RootVal
LeftChildOfRoot RightChildOfRoot
LeftChildOfNode1 RightChildOfNode1
...
```
