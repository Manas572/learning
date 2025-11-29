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
    cin >> t;
    while (t--) {
        ll n, q;
        cin >> n >> q;
        string s;
        cin >> s;
        vector<ll> queries(q);
        vin(queries, q);

        // store indices of 'B'
        vector<ll> B_indices;
        rep(i, 0, n) if (s[i] == 'B') B_indices.push_back(i);

        rep(qi, 0, q) {
            ll v = queries[qi];
            ll steps = 0;

            if (B_indices.empty()) {
                cout << v << '\n'; // all 'A', decrement one by one
                continue;
            }

            ll pos = 0; // current machine
            while (v > n) {
                for (ll b : B_indices) {
                    // count A's from current pos to b (wrap-around)
                    ll A_count = (b - pos + n) % n;
                    if (A_count == 0) A_count = n; // full cycle if needed
                    v -= A_count;
                    steps += A_count;
                    if (v <= 0) break;
                    v /= 2; // process B machine
                    steps++;
                    pos = (b + 1) % n; // move to next machine after B
                }
            }

            // remaining small v
            while (v > 0) {
                if (s[pos] == 'A') v--;
                else v /= 2;
                steps++;
                pos = (pos + 1) % n;
            }

            cout << steps << '\n';
        }
    }
    return 0;
}
