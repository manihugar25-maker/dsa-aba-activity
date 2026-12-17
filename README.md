# DSA Activity-Based Assignment

14 Data Structures problems solved in C, covering 7 topics.

**Course:** Data Structures and Applications (BCSPCC313), III Semester CSE  
**College:** Bapuji Institute of Engineering and Technology, Davangere

## Objectives
- Implement core data structures in C.
- Understand the algorithm behind each operation.
- Test programs with sample and edge cases.
- Analyze time and space complexity.

## Topic Map
```mermaid
flowchart LR
  DSA((DSA)) --> A[Stack and Queue]
  DSA --> B[Trees]
  DSA --> C[Threaded Binary Trees]
  DSA --> D[Binary Search Tree]
  DSA --> E[Graphs]
  DSA --> F[Hashing]
  DSA --> G[Leftist Trees]
```

## List of Programs
| No. | Topic | Program | File | Time Complexity |
|---|---|---|---|---|
| 1 | Stack and Queue | Stack using array | `stack.c` | Push/Pop O(1) |
| 2 | Stack and Queue | Circular queue | `circular_queue.c` | Insert/Delete O(1) |
| 3 | Trees | Tree traversals | `tree_traversal.c` | O(n) |
| 4 | Trees | Level order traversal | `level_order.c` | O(n) |
| 5 | Threaded Trees | Create threaded tree | `create_threaded_tree.c` | Insert O(h) |
| 6 | Threaded Trees | Threaded traversal | `threaded_traversal.c` | O(n) |
| 7 | BST | Insertion and searching | `bst_search_insert.c` | O(h) |
| 8 | BST | Deletion | `bst_deletion.c` | O(h) |
| 9 | Graphs | Breadth First Search | `bfs.c` | O(V²) |
| 10 | Graphs | Depth First Search | `dfs.c` | O(V²) |
| 11 | Hashing | Linear probing | `linear_probing.c` | O(1) average |
| 12 | Hashing | Separate chaining | `chaining.c` | Search O(1 + n/m) average |
| 13 | Leftist Trees | Merge leftist heaps | `merge_heap.c` | O(log n) |
| 14 | Leftist Trees | Leftist heap operations | `leftist_operations.c` | O(log n) per update |

*n = number of elements, h = tree height, V = vertices, m = table size*

## How to Run
```bash
gcc stack.c -o stack
./stack
```
Replace `stack` with the name of any other program. If the file is inside a folder, open that folder first.

## Learning Outcomes
- Chose suitable data structures for different problems.
- Used arrays, linked lists, trees, graphs and hash tables in C.
- Handled edge cases such as overflow, underflow and collisions.
- Compared solutions using complexity analysis.
