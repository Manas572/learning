#include <bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define scan(x) cin >> x
#define print(x) cout << x << '\n'
#define ll long long
#define vin(vec1, n) for (ll i = 0; i < n; ++i) cin >> vec1[i]
#define vout(vec1) for (auto &x : vec1) cout << x << ' '; cout << '\n'

const int SIEVE_LIM = 1000000; // 1e6 - safe upper bound for smallest missing prime

int main() {
    fast_io;

    // Sieve primes up to SIEVE_LIM
    vector<char> is_composite(SIEVE_LIM + 1, false);
    vector<int> primes;
    for (int i = 2; i <= SIEVE_LIM; ++i) {
        if (!is_composite[i]) {
            primes.push_back(i);
            if ((long long)i * i <= SIEVE_LIM) {
                for (int j = i * i; j <= SIEVE_LIM; j += i)
                    is_composite[j] = true;
            }
        }
    }

    int t;
    scan(t);
    while (t--) {
        int n;
        scan(n);
        vector<long long> a(n);
        vin(a, n);

        // compute gcd of all elements
        long long g = 0;
        for (int i = 0; i < n; ++i) g = std::gcd(g, a[i]);

        if (g == 1) {
            // gcd is 1 -> smallest x is 2
            print(2);
            continue;
        }

        // find smallest prime not dividing g
        long long ans = -1;
        for (int p : primes) {
            if ((long long)p > g) { // if prime > g then certainly p does not divide g
                ans = p;
                break;
            }
            if (g % p != 0) {
                ans = p;
                break;
            }
        }

        // Fallback (extremely unlikely under constraints): if not found within sieve
        // We can try the next integers (which will be primes > SIEVE_LIM).
        // But mathematically primorial grows very fast, so we almost always found answer above.
        if (ans == -1) {
            // Try checking from SIEVE_LIM+1 upwards for the first integer p such that gcd(g,p)==1
            // We only need the first prime not dividing g; check successive integers and test if prime
            // A simple check (trial divide up to sqrt) is OK here because loop will run extremely rarely.
            for (long long cand = (long long)SIEVE_LIM + 1; cand <= 2000000; ++cand) {
                // quick gcd test: if std::gcd(g, cand) == 1, cand works (it may be composite, but if cand < smallest prime not dividing g, impossible)
                if (std::gcd(g, cand) == 1) {
                    ans = cand;
                    break;
                }
            }
        }

        if (ans == -1 || ans > (long long)1e18) print(-1);
        else print(ans);
    }

    return 0;
}
