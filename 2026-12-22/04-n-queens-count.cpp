/*
Problem: Count N-Queens Placements
Topic: Backtracking

Statement:
Count the number of ways to place N queens on an N x N chessboard so that
no two queens attack each other: no two share a row, a column, or a
diagonal.

Input Format:
One integer N.

Output Format:
One integer: the number of valid placements.

Sample Input:
4

Sample Output:
2

Constraints:
1 <= N <= 13

Approach:
Place queens one row at a time. For the current row, try every column
that is not already used and whose two diagonals are free, mark the
column and diagonals as occupied, recurse to the next row, then unmark
(backtrack). Reaching row N means one complete valid placement. The
diagonal of a cell (r, c) can be identified by r - c (one direction) and
r + c (the other), so three boolean arrays track all conflicts in O(1).
Time: roughly O(N!) with heavy pruning, Memory: O(N)
*/

#include <bits/stdc++.h>
using namespace std;

int n;
long long answer = 0;
vector<bool> colUsed, diagDown, diagUp;  // diagDown: r-c+n, diagUp: r+c

void place(int row) {
    if (row == n) {
        answer++;
        return;
    }
    for (int c = 0; c < n; c++) {
        int d1 = row - c + n;
        int d2 = row + c;
        if (colUsed[c] || diagDown[d1] || diagUp[d2]) continue;
        colUsed[c] = diagDown[d1] = diagUp[d2] = true;
        place(row + 1);
        colUsed[c] = diagDown[d1] = diagUp[d2] = false;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    if (!(cin >> n)) return 0;
    colUsed.assign(n, false);
    diagDown.assign(2 * n + 1, false);
    diagUp.assign(2 * n + 1, false);

    place(0);
    cout << answer << '\n';
    return 0;
}
