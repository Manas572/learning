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
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        vector<pair<pair<ll, ll>, ll>> vec1;
        vector<pair<ll, ll>> vec;

        rep(i, 0, n) {
            ll x, y;
            cin >> x >> y;
            ll a = max(x, y);
            ll b = min(x, y);
            vec.push_back({x, y});
            vec1.push_back({{a, b}, i});
        }

        sortv(vec1);

        rep(i, 0, n) {
            ll idx = vec1[i].second; 
            cout << vec[idx].first << " " << vec[idx].second << " ";
        }
        cout << '\n';
    }
    return 0;
}
