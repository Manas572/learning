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

const ll MAXA = 200005;
vector<ll> vec1(MAXA + 5);

void fun1() {
    for (ll i = 2; i <= MAXA; ++i) {
        if (!vec1[i]) {
            vec1[i] = i;
            if ((long long)i * i <= MAXA) {
                for (ll j = i * i; j <= MAXA; j += i)
                    if (!vec1[j]) vec1[j] = i;
            }
        }
    }
    for (ll i = 2; i <= MAXA; ++i)
        if (!vec1[i]) vec1[i] = i;
}

vector<ll> fun2(ll x) {
    vector<ll> res;
    while (x > 1) {
        ll p = vec1[x];
        res.push_back(p);
        while (x % p == 0) x /= p;
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    fun1();

    ll t; cin >> t;
    while (t--) {
        ll n; cin >> n;
        vector<ll> a(n), b(n);
        vin(a,n);
        vin(b,n);
        unordered_map<ll, ll> vec1; 
        ll ans = INT_MAX;

        for (ll i = 0; i < n; ++i) {
            for (ll inc = 0; inc <= 2; ++inc) {
                ll val = a[i] + inc;
                vector<ll> f = fun2(val);
                for (ll p : f) {
                
                    if (vec1.count(p))
                        ans = min(ans, vec1[p] + inc);
                }
                
                for (ll p : f) {
                    if (!vec1.count(p) || vec1[p] > inc)
                        vec1[p] = inc;
                }
            }
        }

        cout << (ans == INT_MAX ? 0 : ans) << '\n';
    }
    return 0;
}
