/*
Problem: Longest Increasing Subsequence
Topic: Dynamic Programming + binary search

Statement:
Given an array of N integers, find the length of the longest
subsequence (not necessarily contiguous, order preserved) that is
strictly increasing.

Input Format:
First line: integer N.
Second line: N integers, the array.

Output Format:
Print the length of the longest strictly increasing subsequence.

Sample Input:
8
10 9 2 5 3 7 101 18

Sample Output:
4

Constraints:
0 <= N <= 200000
-10^9 <= A[i] <= 10^9

Approach:
Keep an array tails where tails[len-1] is the smallest possible last
value of an increasing subsequence of length len seen so far. For
each x, binary search the first position pos with tails[pos] >= x:
if it exists, replace it with x (same length, smaller ending is
always at least as good); otherwise append x, growing the best
length by one. The size of tails at the end is the answer.
Explanation of the sample: 2 3 7 18 (or 2 5 7 101), length 4.
Time: O(N log N), Memory: O(N)
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;
    vector<long long> tails;
    tails.reserve(n);
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        auto it = lower_bound(tails.begin(), tails.end(), x);
        if (it == tails.end()) tails.push_back(x);
        else *it = x;
    }
    cout << tails.size() << '\n';
    return 0;
}
