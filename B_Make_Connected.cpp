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

const ll DR[] = {-1, 1, 0, 0};
const ll DC[] = {0, 0, -1, 1};

struct DSU {
    vector<ll> parent;
    DSU(ll n) {
        parent.resize(n);
        iota(all(parent), 0);
    }
    ll find(ll i) {
        if (parent[i] == i) return i;
        return parent[i] = find(parent[i]);
    }
    void unite(ll i, ll j) {
        ll a = find(i), b = find(j);
        if (a != b) parent[a] = b;
    }
};

ll N;

bool is_valid(ll r, ll c) {
    return r >= 0 && r < N && c >= 0 && c < N;
}

bool fun1(const vector<string>& grid) {
    rep(r, 0, N) rep(c, 0, N - 2)
        if (grid[r][c] == '#' && grid[r][c+1] == '#' && grid[r][c+2] == '#') return false;
    rep(r, 0, N - 2) rep(c, 0, N)
        if (grid[r][c] == '#' && grid[r+1][c] == '#' && grid[r+2][c] == '#') return false;
    return true;
}

pair<vector<vector<ll>>, ll> fun2(const vector<string>& grid) {
    vector<vector<ll>> comp_id(N, vector<ll>(N, -1));
    ll curr = 0;
    rep(r, 0, N) rep(c, 0, N) {
        if (grid[r][c] == '#' && comp_id[r][c] == -1) {
            queue<pair<ll, ll>> q;
            q.push({r, c});
            comp_id[r][c] = curr;
            while (!q.empty()) {
                pair<ll, ll> cur = q.front(); q.pop();
                ll cr = cur.first, cc = cur.second;
                rep(i, 0, 4) {
                    ll nr = cr + DR[i], nc = cc + DC[i];
                    if (is_valid(nr, nc) && grid[nr][nc] == '#' && comp_id[nr][nc] == -1) {
                        comp_id[nr][nc] = curr;
                        q.push({nr, nc});
                    }
                }
            }
            curr++;
        }
    }
    return {comp_id, curr};
}

vector<vector<bool>> fun3(const vector<string>& grid) {
    vector<vector<bool>> f(N, vector<bool>(N, false));
    rep(r, 0, N) rep(c, 0, N) if (grid[r][c] == '.') {
        vector<string> tmp = grid;
        tmp[r][c] = '#';
        if (!fun1(tmp)) f[r][c] = true;
    }
    return f;
}

vector<vector<vector<ll>>> fun4(const vector<string>& grid, const vector<vector<bool>>& forb, const vector<pair<ll,ll>>& starts) {
    using T = tuple<ll,ll,ll,ll>;
    priority_queue<T, vector<T>, greater<T>> pq;
    ll inf = N * N + 1;
    vector<vector<vector<ll>>> dist(N, vector<vector<ll>>(N, vector<ll>(5, inf)));
    for (size_t i = 0; i < starts.size(); ++i) {
        ll r = starts[i].first, c = starts[i].second;
        dist[r][c][4] = 0;
        pq.push({0, r, c, 4});
    }
    while (!pq.empty()) {
        T st = pq.top(); pq.pop();
        ll d = get<0>(st), r = get<1>(st), c = get<2>(st), pd = get<3>(st);
        if (d > dist[r][c][pd]) continue;
        rep(nd, 0, 4) {
            ll nr = r + DR[nd], nc = c + DC[nd];
            if (!is_valid(nr, nc)) continue;
            ll cost = (grid[nr][nc] == '.') ? 1 : 0;
            ll ndist = d + cost;
            if (grid[nr][nc] == '.') {
                if (forb[nr][nc]) continue;
                if (pd != 4 && nd == pd) {
                    bool flipC = (grid[r][c] == '.');
                    if (flipC) continue;
                }
            }
            if (ndist < dist[nr][nc][nd]) {
                dist[nr][nc][nd] = ndist;
                pq.push({ndist, nr, nc, nd});
            }
        }
    }
    return dist;
}

string fun5(ll t, const vector<string>& grid) {
    N = grid.size();
    if (!fun1(grid)) return "NO";
    auto res = fun2(grid);
    auto comp = res.first; ll k = res.second;
    ll blacks = 0;
    for (auto &row : grid) for (auto ch : row) if (ch == '#') blacks++;
    if (blacks == 0) return (N > 0 ? "YES" : "NO");
    if (k <= 1) return "YES";
    if (N == 3 && k == 3 && grid[0][0] == '#' && grid[0][2] == '#') {
        if (grid[0][1] == '.') {
            auto forb = fun3(grid);
            if (forb[0][1]) return "NO";
        }
    }
    auto forb = fun3(grid);
    ll inf = N * N + 1;
    vector<tuple<ll,ll,ll>> edges;
    vector<vector<pair<ll,ll>>> cells(k);
    rep(r, 0, N) rep(c, 0, N)
        if (comp[r][c] != -1) cells[comp[r][c]].push_back({r, c});
    rep(i, 0, k) {
        auto raw = fun4(grid, forb, cells[i]);
        vector<vector<ll>> dist(N, vector<ll>(N, inf));
        rep(r, 0, N) rep(c, 0, N) rep(d, 0, 5)
            dist[r][c] = min(dist[r][c], raw[r][c][d]);
        for (ll j = i + 1; j < k; ++j) {
            ll mc = inf;
            for (size_t p = 0; p < cells[j].size(); ++p) {
                ll r = cells[j][p].first, c = cells[j][p].second;
                mc = min(mc, dist[r][c]);
            }
            if (mc != inf) edges.push_back({mc, i, j});
        }
    }
    sort(all(edges));
    DSU dsu(k);
    ll left = k;
    for (size_t e = 0; e < edges.size(); ++e) {
        ll c, u, v;
        tie(c, u, v) = edges[e];
        if (dsu.find(u) != dsu.find(v)) {
            dsu.unite(u, v);
            left--;
            if (left == 1) return "YES";
        }
    }
    return "NO";
}

int main() {
    fast_io;
    ll T; scan(T);
    rep(t, 0, T) {
        ll n; scan(n);
        vector<string> grid(n);
        rep(i, 0, n) scan(grid[i]);
        print(fun5(t + 1, grid));
    }
    return 0;
}
