#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const long long INF = 1e18;

vector<pair<int, int> > g[100001]; // (neighbor, weight)
long long d[100001]; // the shortest distance from 1 found so far
int p[100001]; // the previous vertex on that path
bool used[100001]; // d[v] is final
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

    for (int i = 0; i < n; i++) {
        // step 1: the closest vertex that is not used yet
        int v = -1;
        for (int j = 1; j <= n; j++) {
            if (!used[j] && (v == -1 || d[j] < d[v])) {
                v = j;
            }
        }   
        used[v] = true;

        // step 2: relax the edges from v
        for (size_t j = 0; j < g[v].size(); j++) {
            int to = g[v][j].first;
            int w = g[v][j].second;
            if (!used[to] && d[v] + w < d[to]) {
                d[to] = d[v] + w;
                p[to] = v;
            }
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
    
    // the path from 1 to n
    if (d[n] == INF) {
        cout << -1 << endl;
        return 0;
    }

    vector<int> path;
    for (int v = n; v != 0; v = p[v]) {
        path.push_back(v);
    }
    reverse(path.begin(), path.end());
    for (size_t i = 0; i < path.size(); i++) {
        cout << path[i] << " ";
    }
    cout << endl;
    return 0;
}