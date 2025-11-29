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
using namespace std;

int main() {
    fast_io;
    fast_io;
    ll t;
    cin >> t;
    while (t--) {
        ll n, m;
        cin >> n >> m;

        vector<vector<ll>> mat(n, vector<ll>(m));
        for (ll i = 0; i < n; i++) {
            string row;
            cin >> row;
            for (ll j = 0; j < m; j++) {
                mat[i][j] = row[j] - '0';
            }
        }

        vector<vector<ll>> ans;
        ll top = 0, bot = n - 1, l = 0, r = m - 1;

        while (top <= bot && l <= r) {
            vector<ll> temp;
            for (ll i = l; i <= r; i++) temp.push_back(mat[top][i]);
            top++;

            for (ll i = top; i <= bot; i++) temp.push_back(mat[i][r]);
            r--;

            if (top <= bot) {
                for (ll i = r; i >= l; i--) temp.push_back(mat[bot][i]);
                bot--;
            }

            if (l <= r) {
                for (ll i = bot; i >= top; i--) temp.push_back(mat[i][l]);
                l++;
            }
            ans.push_back(temp);
        }

        ll c = 0;
        vector<ll> pattern = {1, 5, 4, 3};

        for (auto &v : ans) {
            ll sz = v.size();
            for (ll i = 0; i < sz; i++) {
                bool match = true;
                for (ll j = 0; j < 4; j++) {
                    if (v[(i + j) % sz] != pattern[j]) {
                        match = false;
                        break;
                    }
                }
                if (match) c++;
            }
        }

        cout << c << endl;
    }
    return 0;
}
