/*
Problem: Level Order Traversal of a Binary Tree
Topic: Tree BFS (queue)

Statement:
A binary tree is given in level-order array form: the node at index i
(0-indexed) has its left child at index 2*i+1 and right child at
2*i+2, and the value -1 marks a missing node. Print the values level by
level, one level per line, from left to right within each level.

Input Format:
First line: integer N, the length of the level-order array.
Second line: N integers (values are >= 0, or -1 for a missing node).

Output Format:
One line per level; values in a level separated by a single space.

Sample Input:
7
1 2 3 4 5 -1 7

Sample Output:
1
2 3
4 5 7

Constraints:
0 <= N <= 200000
The input describes a valid tree (children of a missing node are missing).

Approach:
Build the tree nodes from the array, then run a breadth-first search
with a queue. Process the queue level by level: remember how many nodes
are in the current level, print them, and push their children for the
next level.
Time: O(N), Memory: O(N)
*/

#include <bits/stdc++.h>
using namespace std;

struct Node {
    long long val;
    Node *left = nullptr, *right = nullptr;
    Node(long long v) : val(v) {}
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    if (n == 0 || a[0] == -1) return 0;

    vector<Node*> nodes(n, nullptr);
    for (int i = 0; i < n; i++)
        if (a[i] != -1) nodes[i] = new Node(a[i]);
    for (int i = 0; i < n; i++) {
        if (!nodes[i]) continue;
        if (2 * i + 1 < n) nodes[i]->left = nodes[2 * i + 1];
        if (2 * i + 2 < n) nodes[i]->right = nodes[2 * i + 2];
    }

    queue<Node*> q;
    q.push(nodes[0]);
    while (!q.empty()) {
        int sz = (int)q.size();
        for (int i = 0; i < sz; i++) {
            Node* cur = q.front(); q.pop();
            if (i) cout << ' ';
            cout << cur->val;
            if (cur->left) q.push(cur->left);
            if (cur->right) q.push(cur->right);
        }
        cout << '\n';
    }
    return 0;
}
