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
        ll n,k;
        cin>>n>>k;
        vector<ll> l(n);
        vector<ll> r(n);
        vin(l,n);
        vin(r,n);
        vector<ll> m1(n);
        vector<ll> m2(n);
        rep(i,0,n){
            m1[i]=max(l[i],r[i]);
            m2[i]=min(l[i],r[i]);
        }
        ll ans=accumulate(all(m1),0ll);
        sortv(m2);
        rep(i,0,k-1){
            ans+=m2[n-1-i];
        }
        ans+=1;
        print(ans);
    }
    return 0;
}
