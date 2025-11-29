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

bool fun(ll mid, ll x, const vector<ll>& h) {
    ll s = 0;
    for (ll val : h) {
        ll temp = val + 2 *mid;
        s += temp * temp;
        if (s > x) return false; 
    }
    return s <= x;
}

int main() {
    fast_io;
    ll t;
    cin >> t;
    while (t--) {
        ll n, x;
        cin >> n >> x;
        vector<ll> vec(n);
        vin(vec, n);

        ll l = 0, r = 1e9;  
        ll ans = 0;

        while (l <= r) {
            ll mid = l + (r - l) / 2;
            if (fun(mid, x, vec)) {
                ans = mid;
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }

        print(ans);
    }
    return 0;
}
