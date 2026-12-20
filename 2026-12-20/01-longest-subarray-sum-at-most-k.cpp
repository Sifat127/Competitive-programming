/*
Problem: Longest Subarray With Sum At Most K
Topic: Sliding window (two pointers)

Statement:
Given an array of N positive integers and a value K, find the length of the
longest contiguous subarray whose sum is at most K. If every single element
is already larger than K, the answer is 0.

Input Format:
The first line contains two integers N and K.
The second line contains N space-separated positive integers.

Output Format:
Print the maximum length of a subarray with sum at most K.

Sample Input:
7 5
2 1 3 1 2 1 1

Sample Output:
4

Constraints:
1 <= N <= 2 * 10^5
1 <= Ai <= 10^9
1 <= K <= 10^14

Approach:
Because all numbers are positive, extending a window can only increase its
sum and shrinking it can only decrease the sum. So we keep a sliding window
[left, right]: move right forward adding elements, and while the window sum
exceeds K, move left forward removing elements. After each step the window
is valid, so we update the best length. Each index enters and leaves the
window at most once.
Time: O(N), Memory: O(1) extra
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long k;
    if (!(cin >> n >> k)) return 0;
    vector<long long> a(n);
    for (auto &x : a) cin >> x;

    long long sum = 0;
    int left = 0, best = 0;
    for (int right = 0; right < n; ++right) {
        sum += a[right];
        while (sum > k && left <= right) {
            sum -= a[left];
            ++left;
        }
        best = max(best, right - left + 1);
    }
    cout << best << '\n';
    return 0;
}
