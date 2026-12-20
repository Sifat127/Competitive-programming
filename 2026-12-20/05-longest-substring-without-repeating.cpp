/*
Problem: Longest Substring Without Repeating Characters
Topic: Sliding window + hash map (last seen index)

Statement:
Given a string S consisting of printable ASCII characters without spaces,
find the length of the longest substring in which no character repeats.

Input Format:
A single line containing the string S.

Output Format:
Print the length of the longest substring without repeating characters.

Sample Input:
abcabcbb

Sample Output:
3

Constraints:
1 <= |S| <= 2 * 10^5
S contains printable ASCII characters, no spaces.

Approach:
Slide a window [left, right] over the string and remember the last index
where each character was seen. When the character at right was last seen
inside the current window, jump left to just after that previous occurrence
so the window again contains distinct characters. The window is always
valid after this adjustment, so track its maximum size. Note left only ever
moves forward, never backward.
Time: O(|S|), Memory: O(alphabet size)
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    if (!(cin >> s)) return 0;

    unordered_map<char, int> lastSeen;
    int left = 0, best = 0;
    for (int right = 0; right < (int)s.size(); ++right) {
        auto it = lastSeen.find(s[right]);
        if (it != lastSeen.end() && it->second >= left) {
            left = it->second + 1;
        }
        lastSeen[s[right]] = right;
        best = max(best, right - left + 1);
    }
    cout << best << '\n';
    return 0;
}
