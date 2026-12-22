/*
Problem: Binary Strings Without Consecutive Ones
Topic: Recursion / Backtracking (pruning)

Statement:
Print every binary string of length N that does not contain two
consecutive '1' characters. Print the strings in lexicographic order,
one per line.

Input Format:
One integer N.

Output Format:
Each valid binary string on its own line, in lexicographic order.

Sample Input:
3

Sample Output:
000
001
010
100
101

Constraints:
1 <= N <= 20

Approach:
Build the string character by character with backtracking. At each
position try '0' first and then '1' (this order gives lexicographic
output), but skip placing '1' when the previous character is also '1'.
That single pruning rule means invalid strings are never even generated.
When the built string reaches length N, print it and backtrack.
Time: O(Fib(N) * N) for the printed strings, Memory: O(N)
*/

#include <bits/stdc++.h>
using namespace std;

int n;
string cur;

void build() {
    if ((int)cur.size() == n) {
        cout << cur << '\n';
        return;
    }
    cur.push_back('0');
    build();
    cur.pop_back();

    if (cur.empty() || cur.back() == '0') {
        cur.push_back('1');
        build();
        cur.pop_back();
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    if (!(cin >> n)) return 0;
    build();
    return 0;
}
