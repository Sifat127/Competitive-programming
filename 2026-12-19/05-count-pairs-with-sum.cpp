/*
Problem: Count Pairs With Given Sum
Topic: Two Pointers

Statement:
Given a sorted array of N distinct integers and a target value T, count
the number of pairs (i, j) with i < j such that Ai + Aj = T.

Input Format:
The first line contains N and T.
The second line contains N space-separated integers in increasing order.

Output Format:
Print the number of pairs whose sum equals T.

Sample Input:
6 10
1 3 4 6 7 9

Sample Output:
3

Explanation:
The pairs are (1, 9), (3, 7) and (4, 6).

Constraints:
1 <= N <= 10^5
-10^9 <= Ai, T <= 10^9
The array is sorted in increasing order and all values are distinct.

Approach:
Place one pointer at the start and one at the end. If the sum is too small,
move the left pointer right to increase it. If the sum is too big, move the
right pointer left to decrease it. If it matches, count it and move both.
Because the array is sorted and distinct, no pair is missed or counted twice.
Time: O(N), Memory: O(1) extra
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long t;
    if (!(cin >> n >> t)) return 0;

    vector<long long> a(n);
    for (auto &x : a) cin >> x;

    int i = 0, j = n - 1;
    long long pairs = 0;
    while (i < j) {
        long long sum = a[i] + a[j];
        if (sum == t) {
            pairs++;
            i++; j--;
        } else if (sum < t) {
            i++;
        } else {
            j--;
        }
    }

    cout << pairs << '\n';
    return 0;
}
