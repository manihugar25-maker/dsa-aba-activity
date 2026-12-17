# Binary Search Tree (BST)

## Overview
In a **BST**, keys in the left subtree are smaller than the node and keys in the right subtree are larger. Inorder traversal gives sorted order.

## Program 7: BST Insertion and Searching (`bst_search_insert.c`)

### Problem Statement
Implement a BST with insertion, searching, and inorder display.

### Diagram
```mermaid
flowchart TB
  50((50)) --> 30((30))
  50 --> 70((70))
  30 --> 20((20))
  30 --> 40((40))
  70 --> 60((60))
  70 --> 80((80))
```


### Algorithm
**Insert**
1. If the current node is `NULL`, create the node there.
2. If key is smaller, go left; if larger, go right.

**Search**
1. If the node is `NULL`, the key is not found.
2. If key matches, it is found.
3. Else go left or right based on comparison.

### Sample Input / Output
```text
Insert : 50 30 70 20 40 60 80
Inorder : 20 30 40 50 60 70 80
Search 60 -> Found
Search 90 -> Not Found
```

### Test Cases
| Input / Action | Expected Result |
|---|---|
| Search in empty tree | Not Found |
| Search root 50 | Found |
| Search 90 | Not Found |

### Complexity
| Operation | Time | Space |
|---|---|---|
| Insert / Search | O(log n) average, O(n) worst | O(h) if recursive |
| Inorder | O(n) | O(h) |

### How to Run
```bash
gcc bst_search_insert.c -o bst_search_insert
./bst_search_insert
```

---

## Program 8: BST Deletion (`bst_deletion.c`)

### Problem Statement
Delete a node from a BST, handling leaf, one-child, and two-children cases.

### Diagram
```mermaid
flowchart LR
  A["Delete 20<br/>leaf: remove it"] --> B["Delete 30<br/>one child: 40 takes its place"] --> C["Delete 50<br/>two children: copy successor 60,<br/>then delete old 60"]
```


### Algorithm
1. Search for the key.
2. **Leaf**: free the node and set the parent's link to `NULL`.
3. **One child**: link the parent to that child and free the node.
4. **Two children**: find the inorder successor (smallest in right subtree), copy its value, then delete the successor.

### Sample Input / Output
```text
Start      : 20 30 40 50 60 70 80
Delete 20  : 30 40 50 60 70 80
Delete 30  : 40 50 60 70 80
Delete 50  : 40 60 70 80
```

### Test Cases
| Input / Action | Expected Result |
|---|---|
| Delete leaf 20 | Removed |
| Delete 30 after 20 | 40 replaces it |
| Delete 50 | 60 becomes root |
| Delete 99 | Not found |

### Complexity
| Operation | Time | Space |
|---|---|---|
| Delete | O(log n) average, O(n) worst | O(h) if recursive |

### How to Run
```bash
gcc bst_deletion.c -o bst_deletion
./bst_deletion
```
