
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
#define YES cout << "YES\n"
#define NO cout << "NO\n"
#define vmin(v) (*min_element(v.begin(), v.end()))
#define vmax(v) (*max_element(v.begin(), v.end()))
#define INF 1e18
#define MOD 1000000007
#define MAXN 100005
#define ld long double
using namespace std;

int main() {
    fast_io
    ll t; 
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        vector<ll> a(n), b(n);
        vin(a, n);
        vin(b, n);
        sortv(a);
        sortv(b);

        ll ans = 1;
        ll r = n - 1;  
        ll m = n - 1;  
        ll u = 0;
        bool ok = true;

        while (r >= 0) {
            while (m >= 0 && a[m] > b[r]) {
                m--;
            }
            ll g = n - 1 - m;

            ll opt = g - u;
            if (opt <= 0) {
                ok = false;
                break;
            }

            ans = (ans * opt) % MOD;
            u++;
            r--;
        }

        if (!ok) cout << 0 << endl;
        else cout << ans % MOD << endl;
    }
    return 0;
}
