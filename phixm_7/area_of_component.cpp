#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>

using namespace std;

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

int n, m;
vector<string> grid;
vector<vector<bool>> visited;

bool isValid(int x, int y) {
    return x >= 0 && x < n && y >= 0 && y < m;
}

int dfs(int x, int y) {
    visited[x][y] = true;
    int count = 1;

    for (int i = 0; i < 4; ++i) {
        int nx = x + dx[i];
        int ny = y + dy[i];

        if (isValid(nx, ny) && !visited[nx][ny] && grid[nx][ny] == '.') {
            count += dfs(nx, ny);
        }
    }
    return count;
}

int main() {
    if (!(cin >> n >> m)) return 0;

    grid.resize(n);
    visited.assign(n, vector<bool>(m, false));

    for (int i = 0; i < n; ++i) {
        cin >> grid[i];
    }

    int minArea = INT_MAX;
    bool foundComponent = false;

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (grid[i][j] == '.' && !visited[i][j]) {
                foundComponent = true;
                int area = dfs(i, j);
                if (area < minArea) {
                    minArea = area;
                }
            }
        }
    }

    if (!foundComponent) {
        cout << -1 << endl;
    } else {
        cout << minArea << endl;
    }

    return 0;
}

