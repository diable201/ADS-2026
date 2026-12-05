#include <iostream>
#include <algorithm>

using namespace std;

int p[100001]; // parent of v; the leader has p[v] == v
int r[100001]; // rank: height of the tree of the leader
int n, m, q;

int find(int v) {
    if (p[v] == v) {
        return v;
    }
    p[v] = find(p[v]); // path compression
    return p[v];
}

void union_set(int x, int y) {
    x = find(x);
    y = find(y);

    if (x == y)
        return; // already in one group
    if (r[x] < r[y])
        swap(x, y);
    p[y] = x;
    if (r[x] == r[y])
        r[x]++;
}

int main() {
    cin >> n >> m;
    for (int v = 1; v <= n; v++)
        p[v] = v;
    for (int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;
        union_set(x, y);
    }

    cin >> q;
    for (int i = 0; i < q; i++) {
        int x, y;
        cin >> x >> y;
        if (find(x) == find(y))
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}