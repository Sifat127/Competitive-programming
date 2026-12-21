/*
Problem: Spreading Infection on a Grid
Topic: Queue (multi-source BFS)

Statement:
A grid has three kinds of cells: 0 = empty, 1 = healthy, 2 = infected.
Every minute, each infected cell infects all healthy cells directly above,
below, left and right of it (simultaneously). Find the minimum number of
minutes until no healthy cell remains. If some healthy cell can never be
infected, print -1. If there is no healthy cell at the start, print 0.

Input Format:
The first line contains R and C.
Each of the next R lines contains C space-separated integers (0, 1 or 2).

Output Format:
Print the minimum minutes needed, or -1 if impossible.

Sample Input:
3 4
2 1 1 0
1 1 0 1
0 1 1 1

Sample Output:
6

Constraints:
1 <= R, C <= 1000, R * C <= 10^6
Each cell is 0, 1 or 2

Approach:
All initially infected cells start spreading at minute 0, so push them all
into a queue together (multi-source BFS). Process the queue level by level:
one level is one minute. Infecting a healthy neighbour marks it infected,
decreases the healthy count and enqueues it for the next minute. BFS levels
guarantee the first time a cell is reached is the earliest possible minute.
If healthy cells remain when the queue empties, they are unreachable.
Time: O(R * C), Memory: O(R * C)
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int r, c;
    if (!(cin >> r >> c)) return 0;
    vector<vector<int>> g(r, vector<int>(c));
    queue<pair<int, int>> q;
    long long healthy = 0;
    for (int i = 0; i < r; ++i) {
        for (int j = 0; j < c; ++j) {
            cin >> g[i][j];
            if (g[i][j] == 2) q.emplace(i, j);
            else if (g[i][j] == 1) ++healthy;
        }
    }
    if (healthy == 0) {
        cout << 0 << '\n';
        return 0;
    }

    const int dr[4] = {-1, 1, 0, 0};
    const int dc[4] = {0, 0, -1, 1};
    int minutes = 0;
    while (!q.empty() && healthy > 0) {
        ++minutes;
        for (size_t sz = q.size(); sz > 0; --sz) {
            auto [x, y] = q.front();
            q.pop();
            for (int d = 0; d < 4; ++d) {
                int nx = x + dr[d], ny = y + dc[d];
                if (nx < 0 || nx >= r || ny < 0 || ny >= c) continue;
                if (g[nx][ny] != 1) continue;
                g[nx][ny] = 2;
                --healthy;
                q.emplace(nx, ny);
            }
        }
    }
    cout << (healthy == 0 ? minutes : -1) << '\n';
    return 0;
}
