/*
Problem: Diameter of a Binary Tree
Topic: Tree DFS

Statement:
A binary tree is given in level-order array form: the node at index i
(0-indexed) has its left child at index 2*i+1 and right child at
2*i+2, and the value -1 marks a missing node. The diameter is the
number of edges on the longest path between any two nodes in the tree
(the path does not have to pass through the root). Print the diameter.

Input Format:
First line: integer N, the length of the level-order array.
Second line: N integers (values are >= 0, or -1 for a missing node).

Output Format:
One integer: the diameter measured in edges (0 for an empty tree or a
single node).

Sample Input:
9
1 2 3 4 5 -1 -1 6 -1

Sample Output:
4

Constraints:
0 <= N <= 200000
The input describes a valid tree (children of a missing node are missing).

Approach:
One DFS returns the height (in edges) of each subtree. At every node,
the best path passing through it joins the two child heights plus 2,
so keep a global maximum of leftHeight + rightHeight + 2 while
returning max(leftHeight, rightHeight) + 1 upward. A missing node has
height -1, which makes a leaf height 0. In the sample the longest path
is 6-4-2-1-3, which has 4 edges.
Time: O(N), Memory: O(N)
*/

#include <bits/stdc++.h>
using namespace std;

struct Node {
    long long val;
    Node *left = nullptr, *right = nullptr;
    Node(long long v) : val(v) {}
};

int diameter = 0;

int height(Node* node) {
    if (!node) return -1;
    int lh = height(node->left);
    int rh = height(node->right);
    diameter = max(diameter, lh + rh + 2);
    return max(lh, rh) + 1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    if (n == 0 || a[0] == -1) { cout << 0 << '\n'; return 0; }

    vector<Node*> nodes(n, nullptr);
    for (int i = 0; i < n; i++)
        if (a[i] != -1) nodes[i] = new Node(a[i]);
    for (int i = 0; i < n; i++) {
        if (!nodes[i]) continue;
        if (2 * i + 1 < n) nodes[i]->left = nodes[2 * i + 1];
        if (2 * i + 2 < n) nodes[i]->right = nodes[2 * i + 2];
    }

    height(nodes[0]);
    cout << diameter << '\n';
    return 0;
}
