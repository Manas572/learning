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

int main() {
    fast_io;
    ll t;
    cin >> t;
    while(t--) {
        ll r,c;
        cin>>r>>c;
        vector<ll> vec(r*c);
        ll n=0;
        rep(i,0,r*c){
            ll x;
            cin>>x;
            if(x<0) {
                n++;
                x=-1*x;
            }
            vec[i]=x;
        }
        sortv(vec);
        ll s=0;
        s=accumulate(all(vec),0ll);
        if(n&1){
            s-= 2*vec[0];
        }
        print(s);


    }
}
