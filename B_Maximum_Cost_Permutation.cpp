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
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        vector<bool> vec(n + 1, false);
        vector<ll> a(n);
        
        rep(i, 0, n) {
            ll x;
            cin >> x;
            if (x != 0) vec[x] = true; 
            a[i] = x;
        }
 
        deque<ll> dq;
        rep(i, 1, n + 1) {
            if (!vec[i]) dq.push_back(i);
        }
 
        rep(i, 0, n) {
            if (a[i] == 0) {
                ll co = i + 1;
                ll f = dq.front();
                ll b = dq.back();
 
                if (b != co) {
                     a[i] = b;
                    dq.pop_back();
                } 
                else if (b != co) {
                    a[i] = f;
                    dq.pop_front();
                } 
                else {
                    a[i] = dq.front(); 
                    dq.pop_front();
                }
            }
        }
 
        ll l = -1, r = -1;
        rep(i, 0, n) {
            if (a[i] != i + 1) {
                l = i;
                break;
            }
        }
        rev(i, n - 1, 0) {
            if (a[i] != i + 1) {
                r = i;
                break;
            }
        }
 
        ll ans = 0;
        if (l == -1) ans = 0;
        else ans = r - l + 1;
 
        print(ans);
    }
    return 0;
}