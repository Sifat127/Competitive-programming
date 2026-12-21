/*
Problem: First Non-Repeating Character in a Stream
Topic: Queue + hashmap (frequency counting)

Statement:
Characters arrive one by one. After each arrival, report the first character
in arrival order that has appeared exactly once so far. If every character
seen so far has repeated, report '#' for that step.

Input Format:
One line containing a string S of lowercase English letters; its characters
arrive in order from left to right.

Output Format:
Print a string T of the same length: T[i] is the answer after S[i] arrives.

Sample Input:
aabcb

Sample Output:
a # b b c

Constraints:
1 <= |S| <= 10^5
S contains only lowercase English letters

Approach:
Keep a frequency array and a queue of characters in arrival order. When a
character arrives, increase its frequency and enqueue it. Then clean the
front of the queue: while the front character's frequency is greater than 1
it can never become the answer again, so dequeue it. The new front (or '#'
if the queue is empty) is the answer for this step.
Time: O(N), Memory: O(N)
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    if (!(cin >> s)) return 0;

    long long freq[26] = {};
    queue<char> q;
    for (size_t i = 0; i < s.size(); ++i) {
        char c = s[i];
        ++freq[c - 'a'];
        q.push(c);
        while (!q.empty() && freq[q.front() - 'a'] > 1) q.pop();
        if (i) cout << ' ';
        cout << (q.empty() ? '#' : q.front());
    }
    cout << '\n';
    return 0;
}
