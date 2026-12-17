# BFS and DFS (Data Structures and Algorithms assignment)

## Example graph

An undirected graph with 6 vertices (0 to 5) and 7 edges.

```mermaid
graph TD
    0((0)) --- 1((1))
    0 --- 2((2))
    1 --- 3((3))
    1 --- 4((4))
    2 --- 4
    3 --- 5((5))
    4 --- 5
```

| Vertex | Neighbours |
|---|---|
| 0 | 1, 2 |
| 1 | 0, 3, 4 |
| 2 | 0, 4 |
| 3 | 1, 5 |
| 4 | 1, 2, 5 |
| 5 | 3, 4 |

## (i) Algorithms

### BFS (Breadth First Search)

BFS visits vertices level by level: the start vertex, then all its neighbours, then their neighbours, and so on. It uses a **queue** (first in, first out).

**Algorithm BFS(graph, start):**

1. Mark every vertex as not visited.
2. Mark `start` as visited and enqueue it.
3. While the queue is not empty:
   1. Dequeue a vertex `v` and print it.
   2. For each neighbour `u` of `v`, in increasing order: if `u` is not visited, mark it as visited and enqueue it.
4. Stop.

**Trace from vertex 0:**

| Dequeued | Added to queue | Queue after |
|---|---|---|
| (start) | 0 | [0] |
| 0 | 1, 2 | [1, 2] |
| 1 | 3, 4 | [2, 3, 4] |
| 2 | none | [3, 4] |
| 3 | 5 | [4, 5] |
| 4 | none | [5] |
| 5 | none | [ ] |

**BFS order: 0 1 2 3 4 5**

### DFS (Depth First Search)

DFS goes as deep as possible along one path before backing up. It uses a **stack**; here the stack is the call stack of a recursive function.

**Algorithm DFS(graph, start):**

1. Mark every vertex as not visited.
2. Call DFS-Visit(start).

**DFS-Visit(v):**

1. Mark `v` as visited and print it.
2. For each neighbour `u` of `v`, in increasing order: if `u` is not visited, call DFS-Visit(u).
3. Return to the vertex that called this one.

**Trace from vertex 0:** visit 0 → 1 → 3 → 5 → 4 → 2. Vertex 2 has no unvisited neighbours, so DFS backs up through 4, 5, 3, 1 and 0 and stops.

**DFS order: 0 1 3 5 4 2**

## (ii) C program

The code is in [`graph.c`](graph.c). It stores the graph as an adjacency matrix, runs BFS (with an array-based queue) and DFS (recursive) from vertex 0, then lets you enter other start vertices.

### How to compile and run

```
gcc graph.c -o graph
./graph
```

On Windows PowerShell, run `.\graph` instead of `./graph`.

### Output from vertex 0

```
BFS from 0: 0 1 2 3 4 5
DFS from 0: 0 1 3 5 4 2
```