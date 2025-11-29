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
#define MOD 1000000007
#define MAXN 100005
using namespace std;

int main() {
    fast_io;
    ll t;
    scan(t);
    while(t--){
        ll n, p;
        cin >> n >> p;
        vector<ll> a(n), b(n);
        vin(a, n);
        vin(b, n);
        vector<pair<ll,ll>> vec;
        rep(i,0,n){
            if(b[i]<p){
                vec.push_back({b[i],a[i]});
            }
        }
        sortv(vec);
        ll k=1,c=p;
        rep(i,0,vec.size()){
            if(k==n) break;
            ll z=vec[i].second;
            ll y=vec[i].first;
            chmin(z,-k+n);
            k+=z;
            c+=(y*z);
             if(k==n) break;
        }
        if(k<n){
            c+= p*(n-k);
        }
        print(c);
}  
    }

