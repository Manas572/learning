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
    fast_io;
    ll t;
    scan(t);
    while (t--) {
        ll n;
        scan(n);
        vector<ll> arr(n + 1);
        ll ans = 0, mx = 0;

        rep(i, 1, n + 1) {
            scan(arr[i]);
            chmax(mx, arr[i]);
            if (i % 2 == 0) arr[i] = max(arr[i], mx);
        }

        for (ll i = 2; i <= n; ++i) {
            if (i % 2 == 0) {
                if (arr[i] <= arr[i - 1]) {
                    ans += arr[i - 1] - arr[i] + 1;
                    arr[i - 1] = arr[i] - 1;
                }
                if (i + 1 <= n && arr[i + 1] >= arr[i]) {
                    ans += arr[i + 1] - arr[i] + 1;
                    arr[i + 1] = arr[i] - 1;
                }
            }
        }

        print(ans);
    }
    return 0;
}
