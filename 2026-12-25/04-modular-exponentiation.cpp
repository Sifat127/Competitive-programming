/*
Problem: Modular Exponentiation Queries
Topic: Number Theory (Binary Exponentiation)

Statement:
You are given Q queries. Each query gives integers A, B and MOD.
Compute A raised to the power B, modulo MOD, that is (A^B) % MOD.
By convention A^0 = 1 (before taking the modulo).

Input Format:
First line: integer Q, the number of queries.
Next Q lines: integers A, B and MOD.

Output Format:
For each query, print (A^B) % MOD on its own line.

Sample Input:
3
2 10 1000
3 0 7
5 3 13

Sample Output:
24
1
8

Constraints:
1 <= Q <= 100000
0 <= A <= 1000000000000 (10^12)
0 <= B <= 1000000000000000000 (10^18)
1 <= MOD <= 1000000000000 (10^12)

Approach:
Multiplying A by itself B times is impossible when B can be 10^18.
Use binary exponentiation: keep a running result and a base.
While B > 0, if the lowest bit of B is 1, multiply the result by
the base; then square the base and shift B right by one bit. Take
everything modulo MOD after each multiplication so numbers stay
small; since MOD <= 10^12, a product of two reduced numbers fits
comfortably in __int128. This needs only O(log B) multiplications.
Special case: MOD = 1 makes every answer 0.
Time: O(Q log B), Memory: O(1)
*/

#include <bits/stdc++.h>
using namespace std;

using int64 = long long;
using i128 = __int128_t;

int64 modPow(int64 a, int64 b, int64 mod) {
    if (mod == 1) return 0;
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
        int64 a, b, mod;
        cin >> a >> b >> mod;
        cout << modPow(a, b, mod) << '\n';
    }
    return 0;
}
