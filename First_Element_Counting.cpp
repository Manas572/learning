#include <bits/stdc++.h>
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

int main() {
    fast_io
    int t; 
    scan(t);
    while (t--) {
        int n; 
        scan(n);
        vector<ll> a(n);
        vin(a, n);

        vector<pair<ll, int>> b;
        rep(i, 0, n) b.push_back({a[i], i});
        sortv(b);

        vector<ll> ans(n, -1);

        rep(i, 0, n) {
            if (i == 0 || i == n - 1) {
                ans[b[i].second] = -1; 
            } else {
                ld left = (b[i - 1].first + b[i].first) / 2.0;
                ld right = (b[i].first + b[i + 1].first) / 2.0;
                ll L = floor(left) + 1;
                ll R = floor(right);
                ll count = max(0LL, R - L + 1);
                ans[b[i].second] = count;
            }
        }

        vout(ans);
    }
}
