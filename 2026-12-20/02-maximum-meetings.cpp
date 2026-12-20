/*
Problem: Maximum Meetings In One Room
Topic: Sorting + greedy (activity selection)

Statement:
A room can host only one meeting at a time. You are given N meeting requests,
each with a start time and an end time. A meeting that starts exactly when
another one ends can still be scheduled. Find the maximum number of meetings
that can be held in the room.

Input Format:
The first line contains an integer N.
Each of the next N lines contains two integers: start and end time.

Output Format:
Print the maximum number of meetings that can be scheduled.

Sample Input:
6
1 2
3 4
0 6
5 7
8 9
5 9

Sample Output:
4

Constraints:
1 <= N <= 2 * 10^5
0 <= start <= end <= 10^9

Approach:
Classic activity selection: sort the meetings by end time (earlier finish
first; for ties, earlier start first). Then greedily take every meeting whose
start is at least the end time of the last taken meeting. Picking the meeting
that finishes earliest leaves the most room for the rest, and this greedy
choice is provably optimal.
Time: O(N log N), Memory: O(N)
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;
    vector<pair<long long, long long>> meetings(n);  // (end, start)
    for (int i = 0; i < n; ++i) {
        long long start, end;
        cin >> start >> end;
        meetings[i] = {end, start};
    }
    sort(meetings.begin(), meetings.end());

    int count = 0;
    long long lastEnd = LLONG_MIN;
    for (auto [end, start] : meetings) {
        if (start >= lastEnd) {
            ++count;
            lastEnd = end;
        }
    }
    cout << count << '\n';
    return 0;
}
