/*
Problem: Fewest Coins to Make an Amount
Topic: Dynamic Programming (unbounded knapsack style)

Statement:
You have unlimited coins of K different denominations. Find the
smallest number of coins whose values add up to exactly X. If it is
impossible to make X, print -1.

Input Format:
First line: integers K and X, the number of denominations and the
target amount.
Second line: K integers, the coin denominations.

Output Format:
Print the minimum number of coins, or -1 if impossible.

Sample Input:
3 11
1 2 5

Sample Output:
3

Constraints:
1 <= K <= 100
0 <= X <= 100000
1 <= coin <= 100000

Approach:
Let dp[s] be the fewest coins needed to make amount s, with dp[0] = 0
and everything else starting at infinity. For each amount s from 1
to X, try every coin c <= s as the last coin used:
dp[s] = min(dp[s], dp[s - c] + 1). If dp[X] stays infinity, answer -1.
Explanation of the sample: 5 + 5 + 1 = 11 using 3 coins.
Time: O(X * K), Memory: O(X)
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int k, x;
    if (!(cin >> k >> x)) return 0;
    vector<int> coins(k);
    for (int i = 0; i < k; i++) cin >> coins[i];

    const int INF = 1e9;
    vector<int> dp(x + 1, INF);
    dp[0] = 0;
    for (int s = 1; s <= x; s++) {
        for (int c : coins) {
            if (c <= s && dp[s - c] != INF) {
                dp[s] = min(dp[s], dp[s - c] + 1);
            }
        }
    }
    cout << (dp[x] == INF ? -1 : dp[x]) << '\n';
    return 0;
}
