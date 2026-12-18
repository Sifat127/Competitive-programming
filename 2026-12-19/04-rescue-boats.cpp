/*
Problem: Rescue Boats
Topic: Sorting + Greedy (two pointers)

Statement:
N people need to cross a river. Each boat can carry at most 2 people, and
the total weight in a boat must not exceed K. Every person's weight is at
most K. Find the minimum number of boats needed so that everyone crosses.

Input Format:
The first line contains N and K.
The second line contains N space-separated integers, the weights.

Output Format:
Print the minimum number of boats needed.

Sample Input:
5 100
40 30 60 70 50

Sample Output:
3

Constraints:
1 <= N <= 10^5
1 <= weight of each person <= K <= 10^9

Approach:
Sort the weights. Always send the heaviest remaining person; try to pair
them with the lightest remaining person, because the lightest is the easiest
to fit and saving heavier people for later never helps. Two pointers from
both ends implement this greedy choice.
Time: O(N log N), Memory: O(1) extra
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long k;
    if (!(cin >> n >> k)) return 0;

    vector<long long> w(n);
    for (auto &x : w) cin >> x;
    sort(w.begin(), w.end());

    int i = 0, j = n - 1, boats = 0;
    while (i <= j) {
        if (i < j && w[i] + w[j] <= k) i++;  // lightest pairs with heaviest
        j--;                                 // heaviest always boards
        boats++;
    }

    cout << boats << '\n';
    return 0;
}
