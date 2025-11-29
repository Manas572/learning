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
int main()
{
    fast_io;
    ll t;
    cin>>t;
    while (t--)
    {
        ll n,k,a,b;
        cin>>n>>k>>a>>b;
        vector<pair<ll,ll>> vec;
        vector<pair<ll,ll>> maj;
        rep(i,0,n){
            ll x,y;
            cin>>x>>y;
            vec.push_back({x,y});
            if(i<k){
                maj.push_back({x,y});
            }
        }
        ll ans= abs(vec[a-1].first-vec[b-1].first)+abs(vec[a-1].second-vec[b-1].second);
        if(k<2){
            print(ans);
        }else{
            vector<pair<ll,ll>> va;
            vector<pair<ll,ll>> vb;
            rep(i,0,maj.size()){
                ll vx=maj[i].first;
                ll vy=maj[i].second;
                va.push_back( {abs(vec[a-1].first-vx)+abs(vec[a-1].second-vy),i});
                vb.push_back( {abs(vec[b-1].first-vx)+abs(vec[b-1].second-vy),i});
            }
            sortv(va);
            sortv(vb);
            ll ma=va[0].first;
            ll mb=vb[0].first;
            if(va[0].second==vb[0].second){
                mb=vb[1].first;
            }
            ans=min(ans,ma+mb);
            print(ans);   
        }
    }
    
return 0;
}