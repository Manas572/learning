#include <bits/stdc++.h>
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define scan(x) cin >> x
#define print(x) cout << x << '\n'
#define ll long long
#define vin(v, n) for (ll i = 0; i < n; ++i) cin >> v[i]
#define vout(v) for (auto &x : v) cout << x << ' '; cout << '\n'
#define all(x) x.begin(), x.end()
#define sortv(v) sort(v.begin(), v.end())
#define rep(i, a, l) for (ll i = a; i < l; ++i)
#define rev(i, a, l) for (ll i = a; i >= l; --i)
#define chmin(a, l) (a = std::min(a, l))
#define chmax(a, l) (a = std::max(a, l))
#define YES cout << "YES\n"
#define NO cout << "NO\n"
#define vmin(v) (*min_element(v.begin(), v.end()))
#define vmax(v) (*max_element(v.begin(), v.end()))
#define INF 1e18
#define MOD 1000000007
#define MAXN 100005
#define ld long double
using namespace std;

int main()
{
    fast_io;
    ll t;
    cin >> t;
    while(t--){
        ll n;
        scan(n);
        vector<ll> vec(n);
        vin(vec, n);

        ll l = 0, r = n - 1;
        ll sl = vec[l], sr = vec[r];
        ll ans = 0;

        while(l < r){
            if(sl == sr){
                ans = max(ans, (l + 1) + (n - r));
            }
            if(sl <= sr){
                l++;
                sl += vec[l];
            }
            else{
                r--;
                sr += vec[r];
            }
        }

        print(ans);
    }

    return 0;
}
