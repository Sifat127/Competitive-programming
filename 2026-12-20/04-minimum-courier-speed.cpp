/*
Problem: Minimum Courier Speed
Topic: Binary search on the answer

Statement:
A courier has to deliver N groups of parcels. Group i contains Ai parcels.
Every hour, the courier picks one group and delivers up to S parcels from
that group (if the group has fewer than S parcels left, the hour still ends
after finishing that group). Find the smallest speed S such that all parcels
are delivered within H hours. It is guaranteed that H >= N, so a solution
always exists.

Input Format:
The first line contains two integers N and H.
The second line contains N space-separated integers: the group sizes.

Output Format:
Print the minimum possible speed S.

Sample Input:
4 8
3 6 7 11

Sample Output:
4

Constraints:
1 <= N <= 10^5
N <= H <= 10^9
1 <= Ai <= 10^9

Approach:
If a speed S works, every larger speed also works, so "can finish in H
hours" is a monotone predicate over S. That makes the answer binary
searchable: check a candidate speed by summing ceil(Ai / S) over all groups
and comparing with H. Search S in [1, max(Ai)] and keep the smallest speed
that passes the check. Ceil division is done as (Ai + S - 1) / S with
64-bit integers.
Time: O(N log max(Ai)), Memory: O(1) extra
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long h;
    if (!(cin >> n >> h)) return 0;
    vector<long long> a(n);
    long long mx = 0;
    for (auto &v : a) {
        cin >> v;
        mx = max(mx, v);
    }

    auto feasible = [&](long long speed) {
        long long hours = 0;
        for (long long v : a) {
            hours += (v + speed - 1) / speed;
            if (hours > h) return false;  // early stop
        }
        return hours <= h;
    };

    long long lo = 1, hi = mx, answer = mx;
    while (lo <= hi) {
        long long mid = lo + (hi - lo) / 2;
        if (feasible(mid)) {
            answer = mid;
            hi = mid - 1;
        } else {
            lo = mid + 1;
        }
    }
    cout << answer << '\n';
    return 0;
}
