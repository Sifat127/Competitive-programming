/*
Problem: Find the Entry Point of a Cycle
Topic: Linked List (Floyd's tortoise and hare)

Statement:
A singly linked list of N nodes is built from the given values. Then the
tail is linked back to the node at position P (0-indexed), forming a
cycle; P = -1 means the tail points to null and there is no cycle.
Print the index where the cycle begins, or -1 if there is no cycle.

Input Format:
First line: integers N and P.
Second line: N integers, the node values from head to tail.

Output Format:
One integer: the 0-indexed position of the first node of the cycle,
or -1 if the list has no cycle.

Sample Input:
5 2
10 20 30 40 50

Sample Output:
2

Constraints:
0 <= N <= 200000
P = -1 or 0 <= P < N

Approach:
Floyd's algorithm: move a slow pointer one step and a fast pointer two
steps at a time. If fast reaches null there is no cycle. If they meet,
reset slow to the head and move both one step at a time; the node where
they meet again is exactly the cycle entry. This works because the
distance from head to entry equals the distance from the meeting point
to entry along the cycle.
Time: O(N), Memory: O(N) for the nodes, O(1) extra
*/

#include <bits/stdc++.h>
using namespace std;

struct Node {
    long long val;
    int idx;
    Node* next;
    Node(long long v, int i) : val(v), idx(i), next(nullptr) {}
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, p;
    if (!(cin >> n >> p)) return 0;
    vector<Node*> nodes;
    nodes.reserve(n);
    for (int i = 0; i < n; i++) {
        long long x; cin >> x;
        nodes.push_back(new Node(x, i));
        if (i > 0) nodes[i - 1]->next = nodes[i];
    }
    if (n == 0) { cout << -1 << '\n'; return 0; }
    if (p != -1) nodes[n - 1]->next = nodes[p];

    Node *slow = nodes[0], *fast = nodes[0];
    bool hasCycle = false;
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) { hasCycle = true; break; }
    }
    if (!hasCycle) { cout << -1 << '\n'; return 0; }

    slow = nodes[0];
    while (slow != fast) {
        slow = slow->next;
        fast = fast->next;
    }
    cout << slow->idx << '\n';
    return 0;
}
