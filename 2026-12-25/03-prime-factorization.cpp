/*
Problem: Prime Factorization of a Large Number
Topic: Number Theory (Trial Division)

Statement:
Given an integer N, write it as a product of prime powers. Print
each prime factor together with its exponent, in increasing order
of the prime, one factor per line in the form p^e. If N is 1, print
just 1.

Input Format:
One line: integer N.

Output Format:
One line per distinct prime factor, in the form p^e.
If N == 1, print 1.

Sample Input:
360

Sample Output:
2^3
3^2
5^1

Constraints:
1 <= N <= 1000000000000 (10^12)

Approach:
Trial-divide by p = 2, then by odd p = 3, 5, 7, ... while p * p <= N.
Each time p divides the remaining N, count how many times it does
so and divide those copies out. Because smaller factors are removed
first, every p that still divides N must be prime. When the loop
ends, a leftover N > 1 is itself prime (it has no divisor up to its
square root), so print it with exponent 1. The loop runs at most
up to sqrt(original N) = 10^6 steps.
Time: O(sqrt(N)), Memory: O(1)
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    if (!(cin >> n)) return 0;

    if (n == 1) {
        cout << 1 << '\n';
        return 0;
    }

    for (long long p = 2; p * p <= n; p += (p == 2 ? 1 : 2)) {
        if (n % p != 0) continue;
        int exp = 0;
        while (n % p == 0) {
            n /= p;
            exp++;
        }
        cout << p << '^' << exp << '\n';
    }
    if (n > 1) {
        cout << n << "^1\n";
    }
    return 0;
}
