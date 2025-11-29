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
    fast_io
    ll t;
    scan(t);
    while (t--) {
        ll n, m, l;
        cin >> n >> m >> l;

        vector<pair<ll, ll>> hurdle;
        rep(i, 0, n) {
            ll l1, r1;
            cin >> l1 >> r1;
            hurdle.push_back({l1, r1});
        }

        priority_queue<pair<ll, ll>> pq;
        rep(i, 0, m) {
            ll x, p;
            cin >> x >> p;
            pq.push({p, x});
        }

        ll j = 1, ans = 0;
        bool possible = true;

        for (auto v : hurdle) {
            ll len = v.second - v.first + 1;
            priority_queue<pair<ll, ll>> temp;

            while (len + 1 > j) {
                if (pq.empty()) {
                    possible = false;
                    break;
                }

                auto to = pq.top();
                pq.pop();

                if (to.second < v.first) {
                    j += to.first;
                    ans++;
                } else {
                    temp.push(to);
                }
            }

            if (!possible) break;

            while (!temp.empty()) {
                auto to = temp.top();
                pq.push(to);
                temp.pop();
            }
        }

        if (!possible) print(-1);
        else print(ans);
    }
    return 0;
}
