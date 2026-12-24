/*
Problem: Backpack With Maximum Value (0/1 Knapsack)
Topic: Dynamic Programming (2D -> 1D optimisation)

Statement:
There are N items. Item i has weight W[i] and value V[i]. Your
backpack can carry total weight at most C. Each item can be taken at
most once. Find the maximum total value you can carry.

Input Format:
First line: integers N and C, the number of items and the capacity.
Next N lines: each has integers W[i] and V[i].

Output Format:
Print the maximum total value.

Sample Input:
4 7
1 1
3 4
4 5
5 7

Sample Output:
9

Constraints:
0 <= N <= 1000
0 <= C <= 100000
1 <= W[i] <= 100000
0 <= V[i] <= 10^9

Approach:
Let dp[c] be the best value achievable with capacity c using the
items processed so far. For each item, update capacities from high
to low: dp[c] = max(dp[c], dp[c - W[i]] + V[i]). Going downwards
guarantees each item is used at most once, because dp[c - W[i]] still
refers to the state before this item.
Explanation of the sample: take items 2 and 3 -> weight 3 + 4 = 7,
value 4 + 5 = 9.
Time: O(N * C), Memory: O(C)
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, cap;
    if (!(cin >> n >> cap)) return 0;
    vector<long long> dp(cap + 1, 0);
    for (int i = 0; i < n; i++) {
        int w;
        long long v;
        cin >> w >> v;
        for (int c = cap; c >= w; c--) {
            dp[c] = max(dp[c], dp[c - w] + v);
        }
    }
    cout << dp[cap] << '\n';
    return 0;
}
