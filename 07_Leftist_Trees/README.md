# Leftist Trees

## Overview
A **leftist heap** is a binary min-heap in which, at every node, `npl(left) >= npl(right)`. **npl** (null path length) is the shortest distance to a `NULL` child, with `npl(NULL) = 0` and a leaf = 1. This keeps the right path short, so merging is fast.

## Program 13: Merging Leftist Heaps (`merge_heap.c`)

### Problem Statement
Implement a leftist heap and merge two leftist heaps while keeping the leftist property.

### Diagram
```mermaid
flowchart TB
  subgraph H1["Heap 1"]
    a((3)) -->|L| b((10))
    a -->|R| c((8))
  end
  subgraph H2["Heap 2"]
    d((5)) -->|L| e((7))
  end
```

**Merged heap**
```mermaid
flowchart TB
  3((3)) -->|L| 5((5))
  5((5)) -->|L| 7((7))
  5((5)) -->|R| 8((8))
  3((3)) -->|R| 10((10))
```

### Algorithm
`merge(h1, h2)`
1. If one heap is `NULL`, return the other.
2. Make `h1` the heap with the smaller root (swap if needed).
3. `h1->right = merge(h1->right, h2)`.
4. If `npl(h1->left) < npl(h1->right)`, swap the children.
5. Set `npl(h1) = npl(h1->right) + 1` and return `h1`.

### Sample Input / Output
```text
Heap 1 : 3 10 8   (preorder)
Heap 2 : 5 7
Merged : 3 5 7 8 10   (preorder)
```

### Test Cases
| Input / Action | Expected Result |
|---|---|
| Merge with empty heap | The other heap is returned |
| Merge two single nodes | Smaller becomes root |
| Merge the heaps above | Root is 3 |

### Complexity
| Operation | Time | Space |
|---|---|---|
| Merge | O(log n + log m) | O(log n + log m) recursion |

### How to Run
```bash
gcc merge_heap.c -o merge_heap
./merge_heap
```

---

## Program 14: Leftist Heap Operations (`leftist_operations.c`)

### Problem Statement
Implement a leftist heap with insert, delete minimum, merge, and display.

### Diagram
```mermaid
flowchart LR
  I["Insert x<br/>merge heap with a single node"] --> M(("merge"))
  D["Delete min<br/>merge root's two subtrees"] --> M
  G["Merge two heaps"] --> M
```


### Algorithm
1. **Insert**: create a node and merge it with the heap.
2. **Delete minimum**: save the root value, set `root = merge(root->left, root->right)`, free the old root.
3. **Merge**: as in Program 13.
4. **Display**: traverse the tree and print the elements.

### Sample Input / Output
```text
Insert : 10 3 8
Display (preorder) : 3 10 8
Delete min -> 3
Display (preorder) : 8 10
```

### Test Cases
| Input / Action | Expected Result |
|---|---|
| Delete from empty heap | Heap is empty |
| Insert 10, 3, 8 | Root is 3 |
| Delete min | 8 becomes root |

### Complexity
| Operation | Time | Space |
|---|---|---|
| Insert | O(log n) | O(log n) |
| Delete min | O(log n) | O(log n) |
| Merge | O(log n) | O(log n) |
| Display | O(n) | O(h) |

### How to Run
```bash
gcc leftist_operations.c -o leftist_operations
./leftist_operations
```
