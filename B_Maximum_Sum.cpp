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
#define MOD 10000009
#define MAXN 100005
#define ld long double
using namespace std;

int main() {
    fast_io
    ll t;
    cin >> t;
    while (t--) {
        ll n, k;
        cin >> n >> k;
        vector<ll> vec(n);
        vin(vec, n);
        sortv(vec);

        ll ans = LLONG_MIN;
        ll s2 = 0;
        for (ll i = 2 * k; i < n; ++i) s2 += vec[i];
        ans = s2;
        ll j = n - 1;
        for (ll x = k - 1; x >= 0; x--) {
            s2 += vec[2 * x];
            s2 += vec[2 * x + 1];
            s2 -= vec[j];
            j--;
            ans = max(ans, s2);
        }

        print(ans);
    }
    return 0;
}
