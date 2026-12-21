/*
Problem: Next Greater Element
Topic: Monotonic stack

Statement:
For each position i in an array, find the first element to its right that is
strictly greater than A[i]. If no such element exists, the answer for that
position is -1.

Input Format:
The first line contains N.
The second line contains N space-separated integers.

Output Format:
Print N space-separated answers, one for each position.

Sample Input:
6
4 5 2 10 8 3

Sample Output:
5 10 10 -1 -1 -1

Constraints:
1 <= N <= 2 * 10^5
-10^9 <= Ai <= 10^9

Approach:
Traverse from right to left keeping a stack of candidates in decreasing
order. Before answering position i, pop every stacked value that is <= A[i],
because A[i] is nearer and at least as large, so those values can never be
the next greater element for anything further left. The remaining top (if
any) is the first greater element. Then push A[i].
Time: O(N), Memory: O(N)
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;
    vector<long long> a(n), ans(n, -1);
    for (auto &x : a) cin >> x;

    vector<long long> st;
    for (int i = n - 1; i >= 0; --i) {
        while (!st.empty() && st.back() <= a[i]) st.pop_back();
        if (!st.empty()) ans[i] = st.back();
        st.push_back(a[i]);
    }
    for (int i = 0; i < n; ++i) {
        if (i) cout << ' ';
        cout << ans[i];
    }
    cout << '\n';
    return 0;
}
