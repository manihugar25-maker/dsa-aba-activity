# Hashing

## Overview
**Hashing** maps a key to a table index using a hash function, here `h(key) = key % size`. A **collision** happens when two keys map to the same index.

## Program 11: Hashing Using Linear Probing (`linear_probing.c`)

### Problem Statement
Implement a hash table with linear probing, supporting insertion and searching.

### Diagram
```mermaid
flowchart LR
  K["key 13<br/>13 % 10 = 3"] --> a["index 3 : 23<br/>occupied"] --> b["index 4 : 43<br/>occupied"] --> c["index 5 : empty<br/>store 13"]
```


### Algorithm
**Insert**
1. Compute `index = key % SIZE`.
2. While the slot is occupied, set `index = (index + 1) % SIZE`.
3. Store the key. If every slot was checked, the table is full.

**Search**
1. Start at `key % SIZE`.
2. Probe forward until the key or an empty slot is found, or all slots are checked.

### Sample Input / Output
```text
SIZE = 10
Insert 23 -> index 3
Insert 43 -> index 4 (1 collision)
Insert 13 -> index 5 (2 collisions)
Insert 27 -> index 7
Search 13 -> found at index 5
Search 33 -> not found
```

### Test Cases
| Input / Action | Expected Result |
|---|---|
| Colliding keys 23, 43, 13 | Indexes 3, 4, 5 |
| Search missing key | Not found |
| Insert into full table | Table is full |
| Key mapping to last index when occupied | Probing wraps to index 0 |

### Complexity
| Operation | Time | Space |
|---|---|---|
| Insert / Search | O(1) average, O(n) worst | O(SIZE) table |

### How to Run
```bash
gcc linear_probing.c -o linear_probing
./linear_probing
```

---

## Program 12: Hashing Using Separate Chaining (`chaining.c`)

### Problem Statement
Implement a hash table that resolves collisions using a linked list at each index.

### Diagram
```mermaid
flowchart LR
  i3["index 3"] --> a["13"] --> b["43"] --> c["23"] --> n["NULL"]
  i7["index 7"] --> d["27"] --> m["NULL"]
```


### Algorithm
**Insert**
1. Compute `index = key % SIZE`.
2. Create a node and add it at the head of the list at that index.

**Search**
1. Compute the index.
2. Walk the list until the key is found or `NULL` is reached.

### Sample Input / Output
```text
SIZE = 10
Insert 23, 43, 13, 27
Index 3 : 13 -> 43 -> 23 -> NULL
Index 7 : 27 -> NULL
Search 43 -> found
Search 33 -> not found
```

### Test Cases
| Input / Action | Expected Result |
|---|---|
| Colliding keys | Stored in the same list |
| Search in empty bucket | Not found |
| More keys than SIZE | All are stored |

### Complexity
| Operation | Time | Space |
|---|---|---|
| Insert at head | O(1) | O(1) per node |
| Search | O(1 + n/SIZE) average, O(n) worst | O(1) |
| Whole table | - | O(SIZE + n) |

### How to Run
```bash
gcc chaining.c -o chaining
./chaining
```
