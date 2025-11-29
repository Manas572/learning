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
#define pb push_back
#define ld long double
using namespace std;
int main()
{
    fast_io;
    ll t;
    scan(t);
    while (t--)
    {
       ll n,k;
       cin>>n>>k;
       vector<ll> vec(n);
       vin(vec,n);
       unordered_map<ll,vector<ll>>umap;
       rep(i,0,n){
        umap[vec[i]].pb(i);
       }
        if(umap.size()==1){
        print(0);
        continue;
       }
       ll m=LLONG_MAX;
       for(auto x: umap){
        ll v3=x.first;
        priority_queue<ll> pq;
        if(umap[v3][0]!=0){
            pq.push(umap[v3][0]);
        }
        for(ll i=0;i<x.second.size();i++){
            if(i+1<x.second.size()){
                pq.push(x.second[i+1]-x.second[i]-1);
            }
        }
        pq.push(n-1-x.second.back());
        ll v1=pq.top();
        pq.pop();
        v1=v1/2;
        ll v2=LLONG_MAX;
        if(!pq.empty()){
            v2=pq.top();
            pq.pop();
        }
        m=min(m,max(v1,v2));
       }
       print(m);
    }
    
return 0;
}