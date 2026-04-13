# Grid and Graph Algorithms Project

This repository contains C++ solutions for various grid-based algorithmic problems. Each source file corresponds to a specific problem involving BFS/DFS traversals, shortest paths, or component analysis on 2D grids.

## Project Structure

- `same_component.cpp`: Check connectivity between two cells.
- `area_of_component.cpp`: Calculate the minimum area of connected components.
- `knight_moves.cpp`: Find the minimum number of moves for a Knight to reach a target on a chessboard.
- `maze.cpp`: Pathfinding in a maze with specific directional priorities.

## Problem Descriptions

### 1. Same Component (`same_component.cpp`)

**Problem:**
Given a 2D matrix of size `N x M` containing dots (`.`) representing walkable cells and minuses (`-`) representing obstacles. Determine if a start cell `(sx, sy)` and an end cell `(ex, ey)` belong to the same connected component. Movement is allowed in 4 directions (Up, Down, Left, Right).

**Input Format:**
- Line 1: `N` and `M`.
- Next `N` lines: The 2D matrix.
- Next line: `sx` and `sy`.
- Last line: `ex` and `ey`.

**Output:**
- "YES" if reachable, "NO" otherwise.

**Algorithm:**
- Uses Breadth-First Search (BFS) to traverse from the start cell.
- Checks if the end cell is visited during the traversal.

---

### 2. Minimum Area of Component (`area_of_component.cpp`)

**Problem:**
Given a 2D matrix of size `N x M` with dots (`.`) and minuses (`-`), calculate the minimum area (number of accessible dots) among all connected components.

**Input Format:**
- Line 1: `N` and `M`.
- Next `N` lines: The 2D matrix.

**Output:**
- The minimum area of all components.
- `-1` if no components exist.

**Algorithm:**
- Iterates through the grid.
- For each unvisited dot, starts a Depth-First Search (DFS) to count the size of the component.
- Tracks the minimum size found.

---

### 3. Knight Moves (`knight_moves.cpp`)

**Problem:**
On a chessboard of size `N x M`, find the minimum number of steps a Knight needs to move from a starting position to a target (Queen's) position. The Knight moves in the standard L-shape (8 directions).

**Input Format:**
- Line 1: Number of test cases `T`.
- For each test case:
    - `N` and `M` (Board dimensions).
    - Knight's starting coordinates `kx`, `ky`.
    - Queen's coordinates `qx`, `qy`.

**Output:**
- Minimum steps to reach the queen.
- `-1` if unreachable.

**Algorithm:**
- Uses BFS to find the shortest path in an unweighted graph (the grid).
- Keeps track of distances from the source.

---

### 4. Maze Escape (`maze.cpp`)

**Problem:**
Rezia is trapped in a maze starting at `R` and needs to reach `D`. The maze has walls (`#`) and open paths (`.`). Find the path to escape as early as possible. If a path exists, mark the route with `X`. Rezia attempts moves in the order: Right, Left, Up, Down.

**Input Format:**
- Line 1: `N` and `M`.
- Next `N` lines: The maze layout.

**Output:**
- The maze with the path marked by `X` (excluding start `R` and end `D`).
- The original maze if no path exists.

**Algorithm:**
- Uses BFS to find the shortest path.
- Uses a parent array to reconstruct the path from `D` back to `R`.
- Marks the path on the grid.

## How to Compile and Run

You can compile any of the files using a C++ compiler like `g++`.

Example for `same_component.cpp`:

```bash
g++ same_component.cpp -o same_component
./same_component
```

(Then provide the input as per the format specified).

