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
#define vmax(v) (*max_element(v.begin(), v.end()))
using namespace std;

int main() {
    fast_io;
    ll t; scan(t);
    while (t--) {
        ll n; scan(n);
        vector<ll> a(n);
        vin(a, n);

        unordered_set<ll> uset(all(a)); 
        ll ans = vmax(a) - 1;

        while (true) {
            bool div = false;

            for (auto x : uset) {
                if (x % ans == 0) {
                    div = true;
                    break;
                }
            }
            if (uset.count(ans) || div) ans--;
            else break;
        }

        print(ans);
    }
    return 0;
}
