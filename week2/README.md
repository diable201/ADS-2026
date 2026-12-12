# Lecture 2 — Linear Data Structures and Graph Traversal

Every file is standalone and compiles with:

    g++ -std=c++17 -O2 -o out file.cpp && ./out

## Examples

### `01_node.cpp`

Input: none; the linked nodes are hard-coded.

Output:

    10
    20
    30
    10 20 30

### `02_node_template.cpp`

Input: none; the template nodes are hard-coded.

Output:

    test
    3.14

### `03_stack_stl.cpp` and `04_stack_nodes.cpp`

Input: none; each program demonstrates stack operations on hard-coded values.

Output (for both programs):

    1
    20
    2
    0
    20 10

### `05_brackets_counter.cpp`

Input:

    (()())

Output:

    YES

### `06_brackets_stack.cpp`

Input:

    ([{}])

Output:

    YES

### `07_queue_stl.cpp`

Input: none; queue operations use hard-coded values.

Output:

    3
    10
    30
    20
    20 30

### `08_deque.cpp`

Input: none; deque operations use hard-coded values.

Output:

    40
    20
    10
    4
    30 10

### `09_bfs_min_ops.cpp`

Input:

    5 12

Output:

    2
    5 6 12

### `10_bfs_knight.cpp`

Input:

    1 1 8 8

Output:

    6
    1 1
    3 2
    5 3
    7 4
    5 5
    7 6
    8 8

### `11_linked_list.cpp`

Input: none; the list operations use hard-coded values.

Output:

    15 14 13 12 11 5 6 7 8 9 10
    10 9 8 7 6 5 11 12 13 14 15
    15 10
    13 12 11 5 6 7 8
    13 8
    13 12 5 6 7 8
    13 12 5 6 100 7 8
    8 7 100 6 5 12 13
