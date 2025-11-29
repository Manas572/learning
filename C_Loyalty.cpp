#include <bits/stdc++.h>
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define scan(x) cin >> x
#define print(x) cout << x << '\n'
#define ll long long
#define ld long double
#define vin(v, n) for (ll i = 0; i < n; ++i) cin >> v[i]
#define vout(v) for (auto &x : v) cout << x << ' '; cout << '\n'
#define all(x) x.begin(), x.end()
#define sortv(v) sort(all(v))
#define rep(i, a, b) for (ll i = a; i < b; ++i)
#define rev(i, a, b) for (ll i = a; i >= b; --i)
#define chmin(a, b) (a = min(a, b))
#define chmax(a, b) (a = max(a, b))
#define YES cout << "YES\n"
#define NO cout << "NO\n"
#define vmin(v) (*min_element(all(v)))
#define vmax(v) (*max_element(all(v)))
#define INF 1e18
#define MOD 1000000007
#define MAXN 100005
#define pb push_back
#define sz(v) (ll)v.size()
#define nl cout << '\n'
#define endl '\n'
using namespace std;

int main() {
    fast_io
    ll t; scan(t);
    while (t--) {
        ll n, x; scan(n); scan(x);
        vector<ll> arr(n);
        vin(arr, n);
        sortv(arr);

        ll l = 0, r = n - 1, sum = 0, pts = 0, cur = 0;
        vector<ll> ord;

        while (l <= r) {
            ll val = sum + arr[r];
            if (val / x > cur) {
                pts += arr[r];
                sum += arr[r];
                cur = sum / x;
                ord.pb(arr[r--]);
            } else {
                sum += arr[l];
                ord.pb(arr[l++]);
            }
        }

        print(pts);
        vout(ord);
    }
    return 0;
}
