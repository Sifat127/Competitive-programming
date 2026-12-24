/*
Problem: Shortest Path in an Unweighted Graph
Topic: Graph BFS

Statement:
There are N cities numbered 1..N connected by M undirected roads, each
road taking the same time to travel. Given a start city S and a target
city T, find the minimum number of roads needed to go from S to T and
print one such shortest route. If T cannot be reached, print -1.

Input Format:
First line: integers N and M.
Next M lines: integers U and V, meaning a road between U and V.
Last line: integers S and T.

Output Format:
If reachable: first line the minimum number of roads, second line the
cities of one shortest route from S to T separated by a single space.
If not reachable: print -1.

Sample Input:
6 7
1 2
1 3
2 4
3 4
4 5
3 6
6 5
1 5

Sample Output:
3
1 2 4 5

Constraints:
1 <= N <= 200000
0 <= M <= 200000
1 <= U, V, S, T <= N

Approach:
Breadth-first search from S explores cities in increasing distance
because every road costs 1, so the first time T is reached its distance
is minimal. Store each city's parent when it is first visited, then
walk parents back from T to S and reverse to rebuild the route.
Time: O(N + M), Memory: O(N + M)
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    if (!(cin >> n >> m)) return 0;
    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    int s, t;
    cin >> s >> t;

    vector<int> dist(n + 1, -1), parent(n + 1, -1);
    queue<int> q;
    dist[s] = 0;
    q.push(s);
    while (!q.empty()) {
        int u = q.front(); q.pop();
        if (u == t) break;
        for (int v : adj[u]) {
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                parent[v] = u;
                q.push(v);
            }
        }
    }

    if (dist[t] == -1) { cout << -1 << '\n'; return 0; }
    cout << dist[t] << '\n';
    vector<int> path;
    for (int cur = t; cur != -1; cur = parent[cur]) path.push_back(cur);
    reverse(path.begin(), path.end());
    for (size_t i = 0; i < path.size(); i++) {
        if (i) cout << ' ';
        cout << path[i];
    }
    cout << '\n';
    return 0;
}
