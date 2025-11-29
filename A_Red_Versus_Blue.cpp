#include <bits/stdc++.h>
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define scan(x) cin >> x
#define print(x) cout << x << '\n'
#define ll long long
#define vin(v, n) for (int i = 0; i < n; ++i) cin >> v[i]
#define vout(v) for (auto &x : v) cout << x << ' '; cout << '\n'
#define all(x) x.begin(), x.end()
#define sortv(v) sort(v.begin(), v.end())
#define rep(i, a, b) for(int i = a; i < b; ++i)
#define rev(i, a, b) for(int i = a; i >= b; --i)
#define chmin(a, b) (a = std::min(a, b))
#define chmax(a, b) (a = std::max(a, b))
#define YES cout << "YES\n"
#define NO cout << -1 << endl;
#define vmin(v) (*min_element(v.begin(), v.end()))
#define vmax(v) (*max_element(v.begin(), v.end()))
#define INF 1e18
#define MOD 1000000007
#define MAXN 100005
using namespace std;

int main()
{
    fast_io;
    ll t;
    cin >> t;
    while (t--) {
        ll n, r, b;
        cin >> n >> r >> b;
        unordered_map<char, ll> umap;
        umap['R'] = r;
        umap['B'] = b;

        ll c = r / (b + 1);
        ll d = r % (b + 1);
        string s = "";

        while (s.size() < n) {
            ll i = 0;
            while (umap['R'] > 0 && s.size() < n && i < c) {
                s += 'R';
                umap['R']--;
                i++;
            }

            if (umap['R'] > 0 && s.size() < n && d > 0) {
                s += 'R';
                umap['R']--;
                d--;
            }

            if (umap['B'] > 0 && s.size() < n) {
                s += 'B';
                umap['B']--;
            }
        }

        cout << s << '\n';
    }
    return 0;
}
