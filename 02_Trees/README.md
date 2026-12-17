# Trees

## Overview
A **binary tree** is a hierarchical structure in which each node has at most two children, called left and right.

## Program 3: Binary Tree Traversals (`tree_traversal.c`)

### Problem Statement
Create a binary tree and perform inorder, preorder, and postorder traversals.

### Diagram
```mermaid
flowchart TB
  1((1)) --> 2((2))
  1 --> 3((3))
  2 --> 4((4))
  2 --> 5((5))
  3 --> 6((6))
  3 --> 7((7))
```

`n` = number of nodes, `h` = height of the tree.

### Algorithm
1. **Inorder** (Left, Root, Right): traverse left subtree, visit node, traverse right subtree.
2. **Preorder** (Root, Left, Right): visit node, traverse left, traverse right.
3. **Postorder** (Left, Right, Root): traverse left, traverse right, visit node.

The base case for all three is a `NULL` node.

### Sample Input / Output
```text
Tree: root 1, children 2 and 3, leaves 4 5 6 7
Inorder   : 4 2 5 1 6 3 7
Preorder  : 1 2 4 5 3 6 7
Postorder : 4 5 2 6 7 3 1
```

### Test Cases
| Input / Action | Expected Result |
|---|---|
| Empty tree | Nothing is printed |
| Single node 1 | All three print 1 |
| Tree shown above | Outputs as in the sample |

### Complexity
| Operation | Time | Space |
|---|---|---|
| Each traversal | O(n) | O(h) recursion stack |

### How to Run
```bash
gcc tree_traversal.c -o tree_traversal
./tree_traversal
```

---

## Program 4: Level Order Traversal (`level_order.c`)

### Problem Statement
Create a binary tree and display its nodes level by level using a queue.

### Diagram
```mermaid
flowchart TB
  subgraph L0["Level 0"]
    1((1))
  end
  subgraph L1["Level 1"]
    2((2))
    3((3))
  end
  subgraph L2["Level 2"]
    4((4))
    5((5))
    6((6))
    7((7))
  end
  1 --> 2
  1 --> 3
  2 --> 4
  2 --> 5
  3 --> 6
  3 --> 7
```

`w` = maximum number of nodes on one level.

### Algorithm
1. If the root is `NULL`, stop.
2. Enqueue the root.
3. While the queue is not empty:
   - Dequeue a node and print it.
   - Enqueue its left child, then its right child, if present.

### Sample Input / Output
```text
Level Order : 1 2 3 4 5 6 7
```

### Test Cases
| Input / Action | Expected Result |
|---|---|
| Empty tree | Nothing is printed |
| Single node | That node |
| Left-skewed 1-2-3 | 1 2 3 |

### Complexity
| Operation | Time | Space |
|---|---|---|
| Traversal | O(n) | O(w) queue |

### How to Run
```bash
gcc level_order.c -o level_order
./level_order
```
