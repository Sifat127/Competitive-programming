/*
Problem: Count Subsets With Sum K
Topic: Recursion / Backtracking (include-exclude)

Statement:
Given an array of N positive integers and a target K, count how many
subsets of the array have elements summing exactly to K. The empty subset
counts only when K = 0. Subsets that use different positions are counted
separately, even if their values look the same.

Input Format:
First line: two integers N and K.
Second line: N integers, the array elements.

Output Format:
One integer: the number of subsets whose sum is K.

Sample Input:
5 5
1 2 3 4 5

Sample Output:
3

Constraints:
1 <= N <= 30
1 <= A[i] <= 10^9
0 <= K <= 10^14

Approach:
Classic include-exclude recursion over the index: for each element, branch
into "take it" (add it to the running sum) and "skip it". When all
elements are decided, count 1 if the running sum equals K. Because every
element is positive, prune a branch as soon as the running sum exceeds K;
it can never come back down.
Time: O(2^N) worst case, less with pruning; Memory: O(N)
*/

#include <bits/stdc++.h>
using namespace std;

int n;
long long k;
vector<long long> a;

long long solve(int idx, long long sum) {
    if (sum > k) return 0;              // prune: positives only grow the sum
    if (idx == n) return (sum == k);    // all elements decided
    long long take = solve(idx + 1, sum + a[idx]);
    long long skip = solve(idx + 1, sum);
    return take + skip;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    if (!(cin >> n >> k)) return 0;
    a.resize(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    cout << solve(0, 0) << '\n';
    return 0;
}
