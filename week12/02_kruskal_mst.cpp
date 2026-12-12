#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Edge {
    int x, y, w;
};

bool cmp(Edge a, Edge b) {
    return a.w < b.w;
}

vector<Edge> edges;
int p[100001]; // parent of v; the leader has p[v] == v
int r[100001]; // rank: height of the tree of the leader
int n, m;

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
    for (int i = 0; i < m; i++) {
        Edge e;
        cin >> e.x >> e.y >> e.w;
        edges.push_back(e);
    }
    sort(edges.begin(), edges.end(), cmp); // the lightest edges first
    for (int v = 1; v <= n; v++)
        p[v] = v;
    long long total = 0;
    for (int i = 0; i < m; i++) {
        int x = edges[i].x;
        int y = edges[i].y;
        if (find(x) != find(y)) {
            union_set(x, y);
            total += edges[i].w;
            cout << x << " " << y << " " << edges[i].w << endl;
        }
    }
    cout << total << endl;
    return 0;
}