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
        ll n;
        cin>>n;
        vector<ll> vec(n);
        vin(vec,n);
        vector<pair<ll,ll>> vec2;
        rep(i,0,n){
            vec2.push_back({vec[i],i+1});
        }        
        sort(vec2.begin(), vec2.end(), [](auto &a, auto &b) {
    return a.first > b.first;
});
        vector<ll> ans(n+1,0);
        ll ts=0;
        ll v=1;
        rep(i,0,n){
            auto p= vec2[i];
            if(!(i&1)){
                ans[p.second]=v;
            }else{
                ans[p.second]= -1*v;
            }
            ts+=v*2*p.first;
            if(i&1){
                v++;
            }

        }
        cout<<ts<<endl;
        vout(ans);


    }
}
