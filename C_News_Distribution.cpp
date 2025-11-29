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

ll findp(vector<ll>& parent, ll x) {
    if (parent[x] == x) return x;
    return parent[x] = findp(parent, parent[x]);
}

void unite(ll x, ll y, vector<ll>& parent, vector<ll>& rank) {
    ll px = findp(parent, x);
    ll py = findp(parent, y);
    if (px == py) return;
    if (rank[px] > rank[py]) {
        parent[py] = px;
    } else if (rank[py] > rank[px]) {
        parent[px] = py;
    } else {
        parent[py] = px;
        rank[px]++;
    }
}

int main() {
    fast_io;
    ll n, m;
    cin >> n >> m;

    vector<ll> parent(n), rank(n, 0);
    rep(i, 0, n) parent[i] = i;

    while (m--) {
        ll n1;
        cin >> n1;
        vector<ll> vec(n1);
        rep(i, 0, n1) {
            ll x; cin >> x; x--;
            vec[i] = x;  
            if (i > 0) unite(vec[i], vec[i - 1], parent, rank); 
        }
    }

    unordered_map<ll, ll> cs;
    rep(i, 0, n) {
        ll root = findp(parent, i);
        cs[root]++;
    }

    rep(i, 0, n) {
        cout << cs[findp(parent, i)] << " ";
    }
    cout << "\n";

    return 0;
}
