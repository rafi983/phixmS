#include <iostream>
#include <vector>
#include <queue>
#include <tuple>

using namespace std;

int dx[] = {-2, -2, -1, -1, 1, 1, 2, 2};
int dy[] = {-1, 1, -2, 2, -2, 2, -1, 1};

bool isValid(int x, int y, int n, int m) {
    return x >= 0 && x < n && y >= 0 && y < m;
}

void solve() {
    int n, m;
    if (!(cin >> n >> m)) return;

    int kx, ky;
    cin >> kx >> ky;

    int qx, qy;
    cin >> qx >> qy;

    if (kx == qx && ky == qy) {
        cout << 0 << endl;
        return;
    }

    queue<pair<int, int>> q;
    q.push({kx, ky});

    vector<vector<int>> dist(n, vector<int>(m, -1));
    dist[kx][ky] = 0;

    while (!q.empty()) {
        pair<int, int> curr = q.front();
        q.pop();

        int x = curr.first;
        int y = curr.second;

        if (x == qx && y == qy) {
            cout << dist[x][y] << endl;
            return;
        }

        for (int i = 0; i < 8; ++i) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (isValid(nx, ny, n, m) && dist[nx][ny] == -1) {
                dist[nx][ny] = dist[x][y] + 1;
                q.push({nx, ny});
            }
        }
    }

    cout << dist[qx][qy] << endl;
}

int main() {
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}

