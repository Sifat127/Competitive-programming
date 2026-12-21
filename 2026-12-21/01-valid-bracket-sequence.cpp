/*
Problem: Valid Bracket Sequence
Topic: Stack

Statement:
A string consists only of the characters '(', ')', '[', ']', '{' and '}'.
Decide whether the brackets are correctly matched and nested: every opening
bracket must be closed by the same type, and pairs must not cross each other.

Input Format:
One line containing the string S (it may be empty? No, length at least 1).

Output Format:
Print "YES" if the sequence is valid, otherwise print "NO".

Sample Input:
{[()()]}

Sample Output:
YES

Constraints:
1 <= |S| <= 10^5
S contains only ()[]{} characters

Approach:
Scan left to right with a stack. Push every opening bracket. For a closing
bracket, the top of the stack must be its matching opening bracket; pop it
and continue, otherwise the answer is NO. At the end the stack must be empty,
otherwise some opening bracket was never closed.
Time: O(N), Memory: O(N)
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    if (!(cin >> s)) return 0;

    unordered_map<char, char> match = {{')', '('}, {']', '['}, {'}', '{'}};
    vector<char> st;
    for (char c : s) {
        if (c == '(' || c == '[' || c == '{') {
            st.push_back(c);
        } else {
            if (st.empty() || st.back() != match[c]) {
                cout << "NO\n";
                return 0;
            }
            st.pop_back();
        }
    }
    cout << (st.empty() ? "YES\n" : "NO\n");
    return 0;
}
