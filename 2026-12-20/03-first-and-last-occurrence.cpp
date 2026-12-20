/*
Problem: First And Last Occurrence
Topic: Binary search (lower / upper bound)

Statement:
Given a sorted (non-decreasing) array of N integers and a value X, find the
first index and the last index where X appears. Indices are 0-based. If X is
not present in the array, print -1 -1.

Input Format:
The first line contains two integers N and X.
The second line contains N space-separated integers in non-decreasing order.

Output Format:
Print the first and last index of X, separated by a space, or -1 -1.

Sample Input:
8 3
1 2 3 3 3 4 5 6

Sample Output:
2 4

Constraints:
1 <= N <= 2 * 10^5
-10^9 <= Ai, X <= 10^9

Approach:
Two binary searches. For the first occurrence, when we find X we record the
index and keep searching in the left half; for the last occurrence we record
it and keep searching in the right half. This is exactly what the standard
lower_bound / upper_bound pair does, written out by hand here.
Time: O(log N), Memory: O(1) extra
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long x;
    if (!(cin >> n >> x)) return 0;
    vector<long long> a(n);
    for (auto &v : a) cin >> v;

    int first = -1, last = -1;

    int lo = 0, hi = n - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (a[mid] == x) {
            first = mid;
            hi = mid - 1;  // keep looking to the left
        } else if (a[mid] < x) {
            lo = mid + 1;
        } else {
            hi = mid - 1;
        }
    }

    lo = 0;
    hi = n - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (a[mid] == x) {
            last = mid;
            lo = mid + 1;  // keep looking to the right
        } else if (a[mid] < x) {
            lo = mid + 1;
        } else {
            hi = mid - 1;
        }
    }

    cout << first << ' ' << last << '\n';
    return 0;
}
