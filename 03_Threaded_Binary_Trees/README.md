# Threaded Binary Trees

## Overview
In a **threaded binary tree**, unused `NULL` pointers are replaced by **threads** to the inorder predecessor (left) or successor (right). Each node keeps flags `lthread` and `rthread` to tell a thread from a real child. In the diagram, arrows are child links and the text inside a node shows its threads.

## Program 5: Creation of Threaded Binary Tree (`create_threaded_tree.c`)

### Problem Statement
Create a threaded binary tree by replacing NULL pointers with threads to the inorder predecessor or successor.

### Diagram
```mermaid
flowchart TB
  A((50)) --> B((30))
  A --> C["70<br/>L thread: 50<br/>R: NULL"]
  B --> D["20<br/>L: NULL<br/>R thread: 30"]
  B --> E["40<br/>L thread: 30<br/>R thread: 50"]
```


### Algorithm
**Insert a key** (BST order)
1. Search for the parent, following only real child links.
2. Create a node with both flags set to thread.
3. If it becomes a **left** child: its left thread = parent's old left thread, its right thread = parent.
4. If it becomes a **right** child: its right thread = parent's old right thread, its left thread = parent.
5. Change the parent's flag on that side to "child".

### Sample Input / Output
```text
Insert : 50 30 70 20 40
20 -> right thread to 30
40 -> left thread to 30, right thread to 50
70 -> left thread to 50
```

### Test Cases
| Input / Action | Expected Result |
|---|---|
| First node | Becomes root |
| Duplicate key | Not inserted |
| Smallest node (20) | Left pointer is NULL or header |
| Largest node (70) | Right pointer is NULL or header |

### Complexity
| Operation | Time | Space |
|---|---|---|
| Insert one node | O(h) | O(1) extra |
| Build n nodes | O(n log n) average, O(n²) worst | O(n) |

### How to Run
```bash
gcc create_threaded_tree.c -o create_threaded_tree
./create_threaded_tree
```

---

## Program 6: Threaded Binary Tree Traversal (`threaded_traversal.c`)

### Problem Statement
Perform inorder traversal of a threaded binary tree without recursion or an auxiliary stack.

### Diagram
```mermaid
flowchart LR
  20((20)) -- thread --> 30((30)) -- leftmost of right subtree --> 40((40)) -- thread --> 50((50)) -- leftmost of right subtree --> 70((70))
```


### Algorithm
1. Go to the leftmost node.
2. Visit the current node.
3. If its right pointer is a thread, move to that successor.
4. Else move to the right child and then to the leftmost node of that subtree.
5. Repeat from step 2 until the end.

### Sample Input / Output
```text
Inorder : 20 30 40 50 70
```

### Test Cases
| Input / Action | Expected Result |
|---|---|
| Empty tree | Reports tree is empty |
| Single node | That node |
| Tree from Program 5 | 20 30 40 50 70 |

### Complexity
| Operation | Time | Space |
|---|---|---|
| Inorder traversal | O(n) | O(1) extra |

### How to Run
```bash
gcc threaded_traversal.c -o threaded_traversal
./threaded_traversal
```
