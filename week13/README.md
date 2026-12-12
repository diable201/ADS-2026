# Lecture 13 — Shortest Paths

Every file is standalone and compiles with:

    g++ -std=c++17 -O2 -o out file.cpp && ./out

Vertices are numbered from `1` to `n`.

| File | Topic | What it is |
|------|-------|------------|
| `01_dijkstra.cpp` | Dijkstra's algorithm | Find shortest distances from vertex `1` in an undirected graph with non-negative edge weights, then print a shortest path from `1` to `n` |
| `02_bellman_ford.cpp` | Bellman–Ford algorithm | Find shortest distances from vertex `1` in a directed weighted graph and detect reachable negative cycles |
| `03_floyd_warshall.cpp` | Floyd–Warshall algorithm | Find shortest distances between every pair of vertices in a directed weighted graph |

## Examples

### `01_dijkstra.cpp`

Input:

    4 5
    1 2 4
    1 3 1
    3 2 2
    2 4 1
    3 4 5

Output:

    0 3 1 4
    1 3 2 4

### `02_bellman_ford.cpp`

Input:

    4 5
    1 2 4
    1 3 5
    2 3 -2
    3 4 3
    2 4 4

Output:

    0 4 2 5

### `03_floyd_warshall.cpp`

Input:

    3 3
    1 2 4
    1 3 10
    2 3 -2

Output:

    0 4 2
    INF 0 -2
    INF INF 0
