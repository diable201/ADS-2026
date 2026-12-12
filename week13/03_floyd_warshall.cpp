#include <iostream>

using namespace std;

const long long INF = 1e18;

long long d[501][501]; // d[i][j]: the shortest distance from i to j
int n, m;

int main() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            d[i][j] = INF;
        }
    }
    for (int i = 1; i <= n; i++) {
        d[i][i] = 0;
    }
    for (int i = 0; i < m; i++) {
        int x, y, w;
        cin >> x >> y >> w;
        if (w < d[x][y]) {
            d[x][y] = w; 
        }
    }
    for (int k = 1; k <= n; k++) {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                if (d[i][k] < INF && d[k][j] < INF && d[i][k] + d[k][j] < d[i][j]) {
                    d[i][j] = d[i][k] + d[k][j];
                }
            }
        }
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (d[i][j] == INF) {
                cout << "INF ";
            } else {
                cout << d[i][j] << " ";
            }
        }
        cout << endl;
    }
    return 0;
}