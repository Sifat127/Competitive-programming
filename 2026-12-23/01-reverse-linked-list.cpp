/*
Problem: Reverse a Singly Linked List
Topic: Linked List

Statement:
You are given the values of a singly linked list from head to tail.
Reverse the direction of every link so the old tail becomes the new head,
and print the values of the reversed list from head to tail.

Input Format:
First line: integer N, the number of nodes.
Second line: N integers, the node values from head to tail.

Output Format:
Print the reversed list values separated by a single space.
If N = 0, print an empty line.

Sample Input:
5
1 2 3 4 5

Sample Output:
5 4 3 2 1

Constraints:
0 <= N <= 200000
-10^9 <= value <= 10^9

Approach:
Walk the list once keeping three pointers: prev (already reversed part),
curr (node being processed) and nxt (saved before overwriting the link).
Point curr->next back to prev, then advance prev and curr. When curr
becomes null, prev is the new head. No extra array is needed.
Time: O(N), Memory: O(N) for the nodes, O(1) extra
*/

#include <bits/stdc++.h>
using namespace std;

struct Node {
    long long val;
    Node* next;
    Node(long long v) : val(v), next(nullptr) {}
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;
    Node *head = nullptr, *tail = nullptr;
    for (int i = 0; i < n; i++) {
        long long x; cin >> x;
        Node* nd = new Node(x);
        if (!head) head = tail = nd;
        else { tail->next = nd; tail = nd; }
    }

    Node *prev = nullptr, *curr = head;
    while (curr) {
        Node* nxt = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nxt;
    }

    bool first = true;
    for (Node* p = prev; p; p = p->next) {
        if (!first) cout << ' ';
        first = false;
        cout << p->val;
    }
    if (n > 0) cout << '\n';
    return 0;
}
