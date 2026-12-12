#include <iostream>
#include <vector>

using namespace std;

const long long INF = 1e18;

struct Edge {
    int x, y, w; // directed edge x -> y with weight w
};


vector<Edge> edges;
long long d[100001];
int n, m;

int main() {
    cin >> n >> m;
    for (int i = 0; i < m; i++) {
        Edge e;
        cin >> e.x >> e.y >> e.w;
        edges.push_back(e);
    }
    for (int v = 1; v <= n; v++) {
        d[v] = INF;
    }
    d[1] = 0;

    for (int pass = 1; pass <= n - 1; pass++) {
        bool changed = false;
        for (int i = 0; i < m; i++) {
            int x = edges[i].x;
            int y = edges[i].y;
            int w = edges[i].w;
            if (d[x] < INF && d[x] + w < d[y]) {
                d[y] = d[x] + w;
                changed = true;
            }
        }
        if (!changed) {
            break;
        }
    }
    for (int i = 0; i < m; i++) {
        int x = edges[i].x;
        int y = edges[i].y;
        int w = edges[i].w;
        if (d[x] < INF && d[x] + w < d[y]) {
            cout << "NEGATIVE CYCLE" << endl;
            return 0;
        }
    }
    for (int v = 1; v <= n; v++) {
        if (d[v] == INF) {
            cout << "INF";
        } else {
            cout << d[v] << " ";
        }
    }
    cout << endl;
    return 0;
}