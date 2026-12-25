/*
Problem: Count Primes up to X (Many Queries)
Topic: Number Theory (Sieve of Eratosthenes)

Statement:
You are given Q queries. For each query value X, count how many
prime numbers are less than or equal to X.

Input Format:
First line: integer Q, the number of queries.
Next Q lines: one integer X per line.

Output Format:
For each query, print the count of primes <= X on its own line.

Sample Input:
3
10
20
1

Sample Output:
4
8
0

Constraints:
1 <= Q <= 100000
0 <= X <= 10000000

Approach:
Answering each query by trial division would be far too slow.
Instead, read all queries first, find the maximum X, and run the
Sieve of Eratosthenes once up to that maximum: start by assuming
every number >= 2 is prime, then for each prime p mark all its
multiples (starting at p * p) as composite. After the sieve, build
a prefix count pref[i] = number of primes <= i, so every query is
answered in O(1).
Time: O(M log log M + Q) where M = max X, Memory: O(M)
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    if (!(cin >> q)) return 0;
    vector<int> queries(q);
    int mx = 0;
    for (int i = 0; i < q; i++) {
        cin >> queries[i];
        mx = max(mx, queries[i]);
    }

    vector<bool> isPrime(mx + 1, true);
    if (mx >= 0) isPrime[0] = false;
    if (mx >= 1) isPrime[1] = false;
    for (int p = 2; 1LL * p * p <= mx; p++) {
        if (!isPrime[p]) continue;
        for (int multiple = p * p; multiple <= mx; multiple += p) {
            isPrime[multiple] = false;
        }
    }

    vector<int> pref(mx + 1, 0);
    for (int i = 1; i <= mx; i++) {
        pref[i] = pref[i - 1] + (isPrime[i] ? 1 : 0);
    }

    for (int x : queries) {
        cout << (x >= 0 ? pref[x] : 0) << '\n';
    }
    return 0;
}
