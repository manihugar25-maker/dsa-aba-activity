# Graphs

## Overview
A **graph** is a set of vertices connected by edges. An **adjacency matrix** stores `adj[i][j] = 1` when there is an edge between `i` and `j`.

## Program 9: Breadth First Search (BFS) (`bfs.c`)

### Problem Statement
Represent a graph with an adjacency matrix and perform BFS from a given vertex using a queue.

### Diagram
```mermaid
flowchart LR
  0((0)) --- 1((1))
  0 --- 2((2))
  1 --- 3((3))
  2 --- 4((4))
  3 --- 4
```

**Adjacency matrix**

| | 0 | 1 | 2 | 3 | 4 |
|---|---|---|---|---|---|
| **0** | 0 | 1 | 1 | 0 | 0 |
| **1** | 1 | 0 | 0 | 1 | 0 |
| **2** | 1 | 0 | 0 | 0 | 1 |
| **3** | 0 | 1 | 0 | 0 | 1 |
| **4** | 0 | 0 | 1 | 1 | 0 |

### Algorithm
1. Mark the start vertex visited and enqueue it.
2. While the queue is not empty:
   - Dequeue vertex `v` and print it.
   - For every unvisited neighbour of `v`, mark it visited and enqueue it.

### Sample Input / Output
```text
Start vertex : 0
BFS : 0 1 2 3 4
```

### Test Cases
| Input / Action | Expected Result |
|---|---|
| Disconnected vertex | Not reached from the start vertex |
| Single vertex | Prints that vertex |
| Invalid start vertex | Error message |

### Complexity
| Operation | Time | Space |
|---|---|---|
| BFS | O(V²) | O(V) queue and visited, O(V²) matrix |

### How to Run
```bash
gcc bfs.c -o bfs
./bfs
```

---

## Program 10: Depth First Search (DFS) (`dfs.c`)

### Problem Statement
Represent a graph with an adjacency matrix and perform DFS from a given vertex using recursion.

### Diagram
```mermaid
flowchart LR
  0((0)) -->|1| 1((1)) -->|2| 3((3)) -->|3| 4((4)) -->|4| 2((2))
```

Uses the same graph as Program 9. The numbers on the arrows show the visiting order.

### Algorithm
1. Mark vertex `v` visited and print it.
2. For each vertex `i`, if `adj[v][i] == 1` and `i` is unvisited, call `DFS(i)`.

### Sample Input / Output
```text
Start vertex : 0
DFS : 0 1 3 4 2
```

### Test Cases
| Input / Action | Expected Result |
|---|---|
| Disconnected vertex | Not reached from the start vertex |
| Single vertex | Prints that vertex |
| Invalid start vertex | Error message |

### Complexity
| Operation | Time | Space |
|---|---|---|
| DFS | O(V²) | O(V) recursion, O(V²) matrix |

### How to Run
```bash
gcc dfs.c -o dfs
./dfs
```
