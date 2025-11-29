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
    fast_io;
    ll t;
    scan(t);
    while (t--) {
        ll n;
        scan(n);
        vector<ll> a(n);
        vin(a, n);

        bool b1 = false, b2 = false;
        rep(i, 0, n) {
            if (a[i] % 2 == 0) b1 = true;
            else b2 = true;
        }

        vector<ll> ans = a;
        if (b1 && b2) sortv(ans);  

        vout(ans);
    }
    return 0;
}
