# Stack and Queue

## Overview
A **stack** follows LIFO (Last In, First Out). A **queue** follows FIFO (First In, First Out). A **circular queue** reuses freed array slots by wrapping the indexes around.

## Program 1: Stack Operations Using Array (`stack.c`)

### Problem Statement
Implement a stack using an array with push, pop, display, and overflow/underflow checks.

### Diagram
```mermaid
flowchart TB
  P(["push / pop happen here"]) --> C["index 2 : 30  (top)"]
  C --- B["index 1 : 20"]
  B --- A["index 0 : 10"]
```


### Algorithm
**Push**
1. If `top == MAX - 1`, print "Stack Overflow".
2. Else increment `top` and set `stack[top] = item`.

**Pop**
1. If `top == -1`, print "Stack Underflow".
2. Else read `stack[top]` and decrement `top`.

**Display**: print elements from `top` down to `0`.

### Sample Input / Output
```text
Push 10, 20, 30
Display  -> 30 20 10
Pop      -> 30 removed
Display  -> 20 10
```

### Test Cases
| Input / Action | Expected Result |
|---|---|
| Pop on empty stack | Stack Underflow |
| Push when stack is full | Stack Overflow |
| Push 10, 20 then pop | 20 is removed |

### Complexity
| Operation | Time | Space |
|---|---|---|
| Push | O(1) | O(1) |
| Pop | O(1) | O(1) |
| Display | O(n) | O(1) |
| Stack storage | - | O(MAX) |

### How to Run
```bash
gcc stack.c -o stack
./stack
```

---

## Program 2: Circular Queue Using Array (`circular_queue.c`)

### Problem Statement
Implement a circular queue using an array with insert, delete, display, and overflow/underflow handling.

### Diagram
```mermaid
flowchart LR
  i0["0 : 60<br/>rear"] --> i1["1 : empty"] --> i2["2 : 30<br/>front"] --> i3["3 : 40"] --> i4["4 : 50"] --> i0
```


### Algorithm
**Insert**
1. If `(rear + 1) % MAX == front`, print "Queue Overflow".
2. If the queue is empty, set `front = 0`.
3. Set `rear = (rear + 1) % MAX` and `queue[rear] = item`.

**Delete**
1. If `front == -1`, print "Queue Underflow".
2. Read `queue[front]`.
3. If `front == rear`, set both to `-1`; else `front = (front + 1) % MAX`.

**Display**: start at `front`, move with `(i + 1) % MAX` until `rear`.

### Sample Input / Output
```text
MAX = 5
Insert 10, 20, 30, 40, 50
Insert 60  -> Queue Overflow
Delete     -> 10
Delete     -> 20
Insert 60  -> stored at index 0 (wrap-around)
Display    -> 30 40 50 60
```

### Test Cases
| Input / Action | Expected Result |
|---|---|
| Delete on empty queue | Queue Underflow |
| Insert into full queue | Queue Overflow |
| Insert after deleting from a full queue | Element wraps to the start |

### Complexity
| Operation | Time | Space |
|---|---|---|
| Insert | O(1) | O(1) |
| Delete | O(1) | O(1) |
| Display | O(n) | O(1) |
| Queue storage | - | O(MAX) |

### How to Run
```bash
gcc circular_queue.c -o circular_queue
./circular_queue
```
