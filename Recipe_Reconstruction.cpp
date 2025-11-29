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
#define NO cout << "NO\n"
#define vmin(v) (*min_element(v.begin(), v.end()))
#define vmax(v) (*max_element(v.begin(), v.end()))
#define INF 1e18
#define MOD 10000009   
#define MAXN 100005
#define ld long double
using namespace std;


bool fun(string s) {
    ll m = s.size() / 2;
    rep(i, 0, m) {
        if (s[i] != s[s.size() - 1 - i]) {
            if (s[i] == '?' || s[s.size() - 1 - i] == '?') continue;
            return false;
        }
    }
    return true;
}

int main() {
    fast_io;
    ll t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;

        if (!fun(s)) {
            print(0);
            continue;
        }

        ll n = s.size();
        ll ans = 1;

        rep(i, 0, n / 2) {
            ll j = n - 1 - i;
            if (s[i] == '?' && s[j] == '?') {
                ans = (ans * 26) % MOD;
            }
        }

        
        if (n % 2 == 1 && s[n / 2] == '?') {
            ans = (ans * 26) % MOD;
        }

        print(ans);
    }
}
