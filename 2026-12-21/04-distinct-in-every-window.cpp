/*
Problem: Distinct Numbers in Every Window
Topic: Hashmap + sliding window

Statement:
Given an array of N integers and a window size K, consider every contiguous
window of length K. For each window, count how many distinct values it
contains.

Input Format:
The first line contains N and K.
The second line contains N space-separated integers.

Output Format:
Print N-K+1 space-separated counts, one per window from left to right.

Sample Input:
7 3
1 2 1 3 4 2 3

Sample Output:
2 3 3 3 3

Constraints:
1 <= K <= N <= 2 * 10^5
-10^9 <= Ai <= 10^9

Approach:
Slide a window of size K across the array while a hashmap stores the
frequency of each value inside the current window. The number of keys with
non-zero frequency is the distinct count. When the window moves, decrement
the leaving value (erasing it if its count reaches zero) and increment the
entering value, so each step is O(1) average.
Time: O(N) average, Memory: O(K)
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    if (!(cin >> n >> k)) return 0;
    vector<long long> a(n);
    for (auto &x : a) cin >> x;

    unordered_map<long long, int> freq;
    freq.reserve(k * 2);
    for (int i = 0; i < k; ++i) ++freq[a[i]];

    for (int i = 0; i + k <= n; ++i) {
        if (i) {
            long long out = a[i - 1], in = a[i + k - 1];
            if (--freq[out] == 0) freq.erase(out);
            ++freq[in];
            cout << ' ';
        }
        cout << freq.size();
    }
    cout << '\n';
    return 0;
}
