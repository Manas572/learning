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
    scan(t);
    while (t--) {
        ll R0, X, D, n;
        scan(R0 >> X >> D >> n);
        string s; 
        scan(s);

        ll minR = R0, maxR = R0, ans = 0;

        for (auto c : s) {
            if (c == '1') {
                ans++;
                minR = max(0LL, minR - D);
                maxR += D;
            } 
            else if (minR < X) {
                ans++;
                minR = max(0LL, minR - D);
                maxR = min(X - 1, maxR + D);
            }
        }
        print(ans);
    }
    return 0;
}
