/*
Problem: Tower of Hanoi Moves
Topic: Recursion

Statement:
There are three pegs named A, B and C. Peg A holds N disks of different
sizes, stacked with the largest disk at the bottom and the smallest on top.
In one move you may take the top disk of any peg and place it on another
peg, but a larger disk may never be placed on top of a smaller disk.
Print a sequence of moves that transfers the whole tower from peg A to
peg C using the minimum possible number of moves.

Input Format:
One integer N, the number of disks.

Output Format:
First print the total number of moves. Then print each move on its own
line in the form: Move disk X from P to Q
where X is the disk number (1 is the smallest disk) and P, Q are peg names.

Sample Input:
2

Sample Output:
3
Move disk 1 from A to B
Move disk 2 from A to C
Move disk 1 from B to C

Constraints:
1 <= N <= 15

Approach:
To move N disks from a source peg to a target peg, first recursively move
the top N-1 disks to the spare peg, then move disk N directly to the
target, then recursively move the N-1 disks from the spare peg onto the
target. The base case N = 1 is a single move. This gives the optimal
2^N - 1 moves.
Time: O(2^N), Memory: O(N) recursion depth
*/

#include <bits/stdc++.h>
using namespace std;

void hanoi(int n, char from, char to, char spare) {
    if (n == 0) return;
    hanoi(n - 1, from, spare, to);
    cout << "Move disk " << n << " from " << from << " to " << to << '\n';
    hanoi(n - 1, spare, to, from);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;

    cout << ((1LL << n) - 1) << '\n';
    hanoi(n, 'A', 'C', 'B');
    return 0;
}
