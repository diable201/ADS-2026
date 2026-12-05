# Lecture 12 — Disjoint Sets and Minimum Spanning Trees

Every file is standalone and compiles with:

    g++ -std=c++17 -O2 -o out file.cpp && ./out

Vertices are numbered from `1` to `n`. The graph algorithms expect an
undirected, connected, weighted graph.

| File | Topic | What it is |
|------|-------|------------|
| `01_dsu_connectivity.cpp` | Disjoint Set Union | Join vertices into sets and answer whether pairs belong to the same connected component |
| `02_kruskal_mst.cpp` | Kruskal's algorithm | Build a minimum spanning tree by processing edges in increasing weight order and using DSU to avoid cycles |
| `03_prim_mst.cpp` | Prim's algorithm | Build a minimum spanning tree by repeatedly adding the cheapest edge from the current tree to a new vertex |

## Examples

### `01_dsu_connectivity.cpp`

Input:

    5 2
    1 2
    3 4
    3
    1 2
    1 3
    3 4

Output:

    YES
    NO
    YES

### `02_kruskal_mst.cpp`

Input:

    4 5
    1 2 1
    2 3 2
    3 4 3
    1 4 10
    1 3 5

Output:

    1 2 1
    2 3 2
    3 4 3
    6

### `03_prim_mst.cpp`

Input:

    4 5
    1 2 1
    2 3 2
    3 4 3
    1 4 10
    1 3 5

Output:

    1 2 1
    2 3 2
    3 4 3
    6
