#include <bits/stdc++.h>

// --- Macro Definitions ---
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define scan(x) cin >> x
#define print(x) cout << x << '\n'
#define ll long long
#define vin(vec1, n) for (ll i = 0; i < n; ++i) cin >> vec1[i]
#define vout(vec1) for (auto &x : vec1) cout << x << ' '; cout << '\n'
#define all(x) x.begin(), x.end()
#define sortv(vec1) sort(vec1.begin(), vec1.end())
#define rep(i, a, b) for (ll i = a; i < b; ++i)
#define rev(i, a, b) for (ll i = a; i >= b; --i)
#define chmin(a, b) (a = std::min(a, b))
#define chmax(a, b) (a = std::max(a, b))
#define YES cout << "YES\n"
#define NO cout << "NO\n"
#define vmin(vec1) (*min_element(vec1.begin(), vec1.end()))
#define vmax(vec1) (*max_element(vec1.begin(), vec1.end()))
#define INF 1e18
#define MOD 1000000007
#define MAXN 200005
#define ld long double

using namespace std;
// using ll = long long; // Already defined as a macro

int main() {
    // Replaced `ios::sync_with_stdio(false); cin.tie(nullptr);` with the macro
    fast_io

    // Use auto for type deduction
    auto t = 0LL;
    scan(t); // Use macro for input

    while (t--) {
        auto n = 0LL;
        string s;
        scan(n); // Use macro for input
        scan(s); // Use macro for input

        // Changed set<ll> d to vector<ll> d
        // Note: The indices are collected in ascending order, so a vector works.
        vector<ll> d;      // stores indices of "unbalanced" characters
        stack<ll> z;    // stores indices of unmatched '0's
        auto b = 0LL;       // balance counter (like parentheses balance)

        // Step 1: detect bad positions from left to right
        // Used macro for the loop
        rep(i, 0, n) {
            // Used auto for character
            auto c = s[i];
            if (c == '0') {
                b++;           // opening type (0)
                z.push(i);     // store index for possible unmatched zero
            } else {
                b--;           // closing type (1)
            }

            // if balance goes negative, it means extra '1' appeared
            if (b < 0) {
                b = 0;         // reset balance
                d.push_back(i);   // mark this index as a bad '1'. Use push_back for vector.
            }
        }

        // Step 2: handle leftover unmatched zeros at the end
        while (b > 0 && !z.empty()) {
            d.push_back(z.top()); // mark unmatched '0' as bad
            z.pop();
            b--;
        }

        // Step 3: if no unbalanced positions, it's already balanced
        if (d.empty()) {
            print(0); // Use macro for output
            continue;
        }

        // Step 4: determine whether 1 or 2 operations are needed
        bool foundBadOne = false; // have we seen a bad '1'?
        bool bothSidesBad = false; // are there bad '1's before bad '0's?

        // Use auto for the range-based loop over the vector 'd'
        for (auto k : d) {
            if (s[k] == '1') foundBadOne = true; // saw an early bad '1'
            if (s[k] == '0' && foundBadOne) {    // later found a bad '0' after a bad '1'
                bothSidesBad = true;
                break;
            }
        }

        // Step 5: print the result
        // only bad '0's or only bad '1's → 1 operation
        // both bad '1's and bad '0's → 2 operations
        print((bothSidesBad ? 2 : 1)); // Use macro for output
    }

    return 0;
}