/*
Problem: Modular Inverse under a Prime Modulus
Topic: Number Theory (Fermat's Little Theorem)

Statement:
You are given Q queries. Each query gives integers A and P, where
P is a prime number and A is not a multiple of P. Find the modular
inverse of A modulo P: the unique integer X with 1 <= X < P such
that (A * X) % P == 1.

Input Format:
First line: integer Q, the number of queries.
Next Q lines: integers A and P.

Output Format:
For each query, print the modular inverse of A modulo P.

Sample Input:
2
3 7
10 17

Sample Output:
5
12

Constraints:
1 <= Q <= 10000
2 <= P <= 1000000007, P is prime
1 <= A <= 1000000000000 (10^12), A % P != 0

Approach:
Fermat's little theorem says that for prime P and A not divisible
by P, A^(P-1) % P == 1. Splitting off one factor of A gives
A * A^(P-2) % P == 1, so the inverse of A is exactly A^(P-2) % P.
Compute that power with binary exponentiation (square the base,
multiply into the result when the current bit of the exponent is
1), reducing modulo P after every multiplication. Products of two
numbers below P fit in __int128 because P <= 10^9 + 7.
Check the sample: 3 * 5 = 15, and 15 % 7 = 1. 10 * 12 = 120, and
120 % 17 = 1.
Time: O(Q log P), Memory: O(1)
*/

#include <bits/stdc++.h>
using namespace std;

using int64 = long long;
using i128 = __int128_t;

int64 modPow(int64 a, int64 b, int64 mod) {
    int64 result = 1 % mod;
    a %= mod;
    while (b > 0) {
        if (b & 1LL) result = (int64)((i128)result * a % mod);
        a = (int64)((i128)a * a % mod);
        b >>= 1LL;
    }
    return result;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    if (!(cin >> q)) return 0;
    while (q--) {
        int64 a, p;
        cin >> a >> p;
        cout << modPow(a, p - 2, p) << '\n';
    }
    return 0;
}
