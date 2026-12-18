/*
Problem: Second Largest Distinct
Topic: Arrays (single pass)

Statement:
Given an array of N integers, find the second largest distinct value in it.
If there is no second largest distinct value (for example, all elements are
equal), print -1.

Input Format:
The first line contains an integer N.
The second line contains N space-separated integers.

Output Format:
Print the second largest distinct value, or -1 if it does not exist.

Sample Input:
6
10 5 20 20 8 15

Sample Output:
15

Constraints:
1 <= N <= 10^5
-10^9 <= Ai <= 10^9

Approach:
Keep track of the largest and second largest distinct values in one pass.
When we see a value bigger than the current largest, the old largest becomes
the second largest. When we see a value between the two, it becomes the new
second largest. Duplicates of the largest are ignored, which gives us the
"distinct" part for free.
Time: O(N), Memory: O(1)
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;

    const long long NEG = LLONG_MIN;
    long long largest = NEG, second = NEG;

    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        if (x > largest) {
            second = largest;
            largest = x;
        } else if (x < largest && x > second) {
            second = x;
        }
    }

    if (second == NEG) cout << -1 << '\n';
    else cout << second << '\n';
    return 0;
}
