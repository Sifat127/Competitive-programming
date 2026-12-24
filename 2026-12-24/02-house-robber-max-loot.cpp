/*
Problem: Maximum Loot Without Adjacent Houses
Topic: Dynamic Programming (1D, take / skip)

Statement:
There are N houses in a row, and house i contains A[i] taka. You may
take money from any set of houses, but if you take from a house you
cannot take from either of its immediate neighbours (the alarm would
go off). Find the maximum total amount you can collect.

Input Format:
First line: integer N, the number of houses.
Second line: N integers, the amounts A[1..N].

Output Format:
Print the maximum total amount.

Sample Input:
6
2 7 9 3 1 8

Sample Output:
19

Constraints:
0 <= N <= 200000
0 <= A[i] <= 10^9

Approach:
Let dp[i] be the best total considering the first i houses. For house
i there are two choices: skip it, giving dp[i-1]; or take it, giving
A[i] + dp[i-2] (house i-1 must be skipped). Take the maximum.
Only the last two dp values matter.
Explanation of the sample: take houses 1, 3 and 6 -> 2 + 9 + 8 = 19.
Time: O(N), Memory: O(1) extra
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;
    long long dpPrev2 = 0; // dp[i-2]
    long long dpPrev1 = 0; // dp[i-1]
    for (int i = 0; i < n; i++) {
        long long a;
        cin >> a;
        long long cur = max(dpPrev1, dpPrev2 + a);
        dpPrev2 = dpPrev1;
        dpPrev1 = cur;
    }
    cout << dpPrev1 << '\n';
    return 0;
}
