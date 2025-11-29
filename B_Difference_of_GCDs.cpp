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

ll gcd(ll a,ll b){
    if(b==0) return a;
    return gcd(b, a%b);
}

int main()
{
    fast_io;
    ll t;
    cin >> t;
    while(t--){
        ll n,l,r;
        cin >> n >> l >> r;
        bool b = true;
        vector<ll> ans(n);
        ans[0] = l;
        ll i = 2;

        while(i < n + 1){
            ll v = (l + i - 1) / i;
            if(v * i > r){
                b = false;
                break;
            }
            ans[i-1] = v * i;
            i++;
        }

        if(!b){
            NO;
        } else {
            YES;
            rep(i, 0, n){
                cout << ans[i] << " ";
            }
            cout << endl;
        }
    }

    return 0;
}
