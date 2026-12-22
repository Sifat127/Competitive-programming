/*
Problem: Word Search in a Grid
Topic: Backtracking on a grid (DFS)

Statement:
You are given a grid of uppercase letters and a word. Decide whether the
word can be spelled by starting at some cell and repeatedly moving to a
neighbouring cell up, down, left or right, visiting cells in the order of
the word's letters. The same cell may not be used more than once in one
spelling.

Input Format:
First line: two integers R and C, the grid size.
Next R lines: a string of length C each, the grid rows.
Last line: the word to search for.

Output Format:
Print "YES" if the word can be spelled, otherwise print "NO".

Sample Input:
3 4
CODE
XXXE
XXXX
CODEE

Sample Output:
YES

Constraints:
1 <= R, C <= 10
1 <= |word| <= 15
Grid and word contain only uppercase English letters.

Approach:
From every cell matching the first letter, run a depth-first backtracking
search: mark the cell as used, try the four neighbours for the next
letter, and unmark the cell when returning so other paths can reuse it.
If the search consumes the whole word, the answer is YES. The used-mark
is what separates this from plain flood fill: a cell is blocked only
along the current path, not forever.
Time: O(R * C * 3^L) worst case for word length L, Memory: O(R * C)
*/

#include <bits/stdc++.h>
using namespace std;

int R, C;
vector<string> grid;
string word;
vector<vector<bool>> used;
const int dr[4] = {-1, 1, 0, 0};
const int dc[4] = {0, 0, -1, 1};

bool dfs(int r, int c, int pos) {
    if (grid[r][c] != word[pos]) return false;
    if (pos == (int)word.size() - 1) return true;
    used[r][c] = true;
    for (int d = 0; d < 4; d++) {
        int nr = r + dr[d], nc = c + dc[d];
        if (nr < 0 || nr >= R || nc < 0 || nc >= C) continue;
        if (used[nr][nc]) continue;
        if (dfs(nr, nc, pos + 1)) return true;
    }
    used[r][c] = false;  // backtrack: free the cell for other paths
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    if (!(cin >> R >> C)) return 0;
    grid.resize(R);
    for (int i = 0; i < R; i++) cin >> grid[i];
    cin >> word;

    used.assign(R, vector<bool>(C, false));
    for (int r = 0; r < R; r++) {
        for (int c = 0; c < C; c++) {
            if (grid[r][c] == word[0] && dfs(r, c, 0)) {
                cout << "YES\n";
                return 0;
            }
        }
    }
    cout << "NO\n";
    return 0;
}
