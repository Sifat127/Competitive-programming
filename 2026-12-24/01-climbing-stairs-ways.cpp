/*
Problem: Climbing Stairs — Count the Ways
Topic: Dynamic Programming (1D)

Statement:
A staircase has N steps. In one move you can climb either 1 step or
2 steps. Count how many different sequences of moves take you from
the ground (step 0) to exactly step N. Because the answer can be
huge, print it modulo 1,000,000,007.

Input Format:
One line: integer N, the number of steps.

Output Format:
Print the number of ways modulo 1,000,000,007.

Sample Input:
5

Sample Output:
8

Constraints:
0 <= N <= 100000

Approach:
Let dp[i] be the number of ways to reach step i. The last move was
either a 1-step from i-1 or a 2-step from i-2, so
dp[i] = dp[i-1] + dp[i-2], with dp[0] = 1 and dp[1] = 1. Only the
previous two values are needed, so keep two variables.
Time: O(N), Memory: O(1)
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    if (!(cin >> n)) return 0;
    const long long MOD = 1000000007LL;

    long long dpPrev2 = 1; // dp[0]
    if (n == 0) {
        cout << dpPrev2 << '\n';
        return 0;
    }
    long long dpPrev1 = 1; // dp[1]
    for (long long i = 2; i <= n; i++) {
        long long cur = (dpPrev1 + dpPrev2) % MOD;
        dpPrev2 = dpPrev1;
        dpPrev1 = cur;
    }
    cout << dpPrev1 << '\n';
    return 0;
}
