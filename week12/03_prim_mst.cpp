#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int INF = 1000000000;

vector<pair<int, int> > g[100001]; // (neighbor, weight)
int d[100001]; // the cheapest edge from v to the tree
int p[100001]; // the tree vertex at the other end of the edge
bool used[100001]; // v is already in tree
int n, m;

int main() {
    cin >> n >> m;
    for (int i = 0; i < m; i++) {
        int x, y, w;
        cin >> x >> y >> w;
        g[x].push_back(make_pair(y, w));
        g[y].push_back(make_pair(x, w));
    }
    for (int v = 1; v <= n; v++)
        d[v] = INF;
    d[1] = 0; // start from the vertex 1

    long long total = 0;
    for (int i = 0; i < n; i++) {
        // step 1: the closest vertex that is not in the tree yet
        int v = -1;
        for (int j = 1; j <= n; j++) {
            if (!used[j] && (v == -1 || d[j] < d[v])) {
                v = j;
            }
        }
        used[v] = true;
        total += d[v];
        if (v != 1) {
            cout << p[v] << " " << v << " " << d[v] << endl;
        }

        // step 2: edges from v may be cheaper for its neighbors
        for (size_t j = 0; j < g[v].size(); j++) {
            int to = g[v][j].first;
            int w = g[v][j].second;
            if (!used[to] && w < d[to]) {
                d[to] = w;
                p[to] = v;
            }
        }
    }
    cout << total << endl;
    return 0;
}