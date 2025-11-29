#include <bits/stdc++.h>
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define scan(x) cin >> x
#define print(x) cout << x << '\n'
#define ll long long
#define vin(v, n) for (ll i = 0; i < n; ++i) cin >> v[i]
#define vout(v) for (auto &x : v) cout << x << ' '; cout << '\n'
#define all(x) x.begin(), x.end()
#define sortv(v) sort(v.begin(), v.end())
#define rep(i, a, b) for (ll i = a; i < b; ++i)
#define rev(i, a, b) for (ll i = a; i >= b; --i)
#define chmin(a, b) (a = std::min(a, b))
#define chmax(a, b) (a = std::max(a, b))
using namespace std;

// Function to check if a candidate GCD `d` is achievable
bool check(ll d, vector<ll>& a, ll k) {
    ll needErase = 0;
    for (ll x : a) {
        // If x < d, we cannot make it divisible by d even with split, need erase
        if (x < d) {
            needErase++;
        } else {
            // Maximum piece after splitting x to multiples of d
            ll maxPieces = x / d;
            if (maxPieces == 0) needErase++;
        }
    }
    return needErase <= k;
}

int main() {
    fast_io
    ll t; scan(t);
    while (t--) {
        ll n, k; scan(n); scan(k);
        vector<ll> a(n); vin(a, n);

        ll ans = 1;
        // Try all possible divisors from 1 to n
        rev(d, n, 1) {
            ll cnt = 0;
            for (ll x : a) cnt += x / d;
            // Numbers that cannot contribute at least 1 multiple of d
            ll needErase = 0;
            for (ll x : a) {
                if (x < d) needErase++;
            }
            if (needErase <= k) {
                ans = d;
                break;
            }
        }
        print(ans);
    }
    return 0;
}
