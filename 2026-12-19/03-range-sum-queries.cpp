/*
Problem: Range Sum Queries
Topic: Prefix Sum

Statement:
Given an array of N integers, answer Q queries. Each query gives L and R
(1-indexed, L <= R). For each query, print the sum of the elements from
position L to position R.

Input Format:
The first line contains N and Q.
The second line contains N space-separated integers.
Each of the next Q lines contains L and R.

Output Format:
Print the answer to each query on its own line.

Sample Input:
5 3
1 2 3 4 5
1 3
2 5
3 3

Sample Output:
6
14
3

Constraints:
1 <= N, Q <= 10^5
-10^9 <= Ai <= 10^9
1 <= L <= R <= N

Approach:
Build a prefix sum array pref where pref[i] is the sum of the first i
elements. Then the sum from L to R is pref[R] - pref[L-1], answered in O(1)
per query. Use long long because the total sum can exceed 32-bit range.
Time: O(N + Q), Memory: O(N)
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    if (!(cin >> n >> q)) return 0;

    vector<long long> pref(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        long long x;
        cin >> x;
        pref[i] = pref[i - 1] + x;
    }

    while (q--) {
        int l, r;
        cin >> l >> r;
        cout << pref[r] - pref[l - 1] << '\n';
    }
    return 0;
}
