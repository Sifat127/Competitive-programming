/*
Problem: Palindrome Phrase
Topic: Strings

Statement:
A phrase is called a palindrome phrase if, after removing all spaces and
ignoring letter case, it reads the same forwards and backwards.
Given a line of text containing only English letters and spaces, determine
whether it is a palindrome phrase.

Input Format:
A single line containing the phrase. It may contain spaces.

Output Format:
Print "YES" if it is a palindrome phrase, otherwise print "NO".

Sample Input:
Never odd or even

Sample Output:
YES

Constraints:
1 <= length of phrase <= 10^5
The phrase contains only English letters and spaces, and at least one letter.

Approach:
Build a cleaned string with only lowercase letters, then compare it with its
reverse using two pointers from both ends. The first mismatch means NO.
Time: O(L), Memory: O(L), where L is the length of the phrase.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string line, s;
    getline(cin, line);
    for (char c : line) {
        if (isalpha((unsigned char)c)) s += tolower((unsigned char)c);
    }

    int i = 0, j = (int)s.size() - 1;
    bool ok = true;
    while (i < j) {
        if (s[i] != s[j]) { ok = false; break; }
        i++; j--;
    }

    cout << (ok ? "YES" : "NO") << '\n';
    return 0;
}
