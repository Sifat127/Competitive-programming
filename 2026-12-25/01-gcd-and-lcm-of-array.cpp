/*
Problem: GCD and LCM of an Array
Topic: Number Theory (GCD / LCM)

Statement:
Given N positive integers, find the greatest common divisor (GCD)
of all of them and the least common multiple (LCM) of all of them.

Input Format:
First line: integer N.
Second line: N integers A[1..N].

Output Format:
Print two integers separated by a space: the GCD and the LCM.

Sample Input:
4
12 18 24 30

Sample Output:
6 360

Constraints:
1 <= N <= 100000
1 <= A[i] <= 1000000000
The final LCM fits in a signed 64-bit integer.

Approach:
Fold the array one element at a time. The GCD of the whole array is
gcd(gcd(a, b), c) and so on, using Euclid's algorithm (std::gcd).
For the LCM use lcm(x, y) = x / gcd(x, y) * y; dividing before
multiplying keeps the intermediate value as small as possible and
avoids overflow. A __int128 is used for the multiplication step as
extra safety, then the result is stored back in 64 bits.
Time: O(N log Amax), Memory: O(1)
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;

    long long g = 0; // gcd(0, x) = x, good starting value
    long long l = 1; // lcm(1, x) = x, good starting value
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        g = std::gcd(g, x);
        long long d = std::gcd(l, x);
        __int128 next = (__int128)(l / d) * x;
        l = (long long)next;
    }

    cout << g << ' ' << l << '\n';
    return 0;
}
