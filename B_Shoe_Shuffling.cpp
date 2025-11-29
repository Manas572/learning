#include <bits/stdc++.h>
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define scan(x) cin >> x
#define print(x) cout << x << '\n'
#define ll long long
#define vin(v, n) for (ll i = 0; i < n; ++i) cin >> v[i]
#define vout(v) for (auto &x : v) cout << x << ' '; cout << '\n'
#define all(x) x.begin(), x.end()
#define sortv(v) sort(v.begin(), v.end())
#define rep(i, a, b) for(ll i = a; i < b; ++i)
#define rev(i, a, b) for(ll i = a; i >= b; --i)
#define chmin(a, b) (a = std::min(a, b))
#define chmax(a, b) (a = std::max(a, b))
#define YES cout << "YES\n"
#define NO cout << -1<<endl;
#define vmin(v) (*min_element(v.begin(), v.end()))
#define vmax(v) (*max_element(v.begin(), v.end()))
#define INF 1e18
#define MOD 1000000007
#define MAXN 100005
using namespace std;
int main()
{ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<pair<ll,ll>> vec(n);
        unordered_map<ll,ll>umap;
        rep(i,0,n){
            ll x;
            cin>>x;
            vec.push_back({x,i});
            umap[x]++;
        }
        ll c=0;
        for(auto x:umap){
            if(x.second==1) {c=1; break;}
        }
        if(c) {
            NO;
            continue;
        }
        ll j=0;
        vector<ll> ans(n);
       while(j<n){
        ll x= umap[vec[j].first];
        ll y=vec[j].second;
        ll c=0;
        while(j<n && c< (x-1)){
            ans[vec[j].second]= vec[j+1].second+1;
            c++;
            j++;
        }
        ans[vec[j].second]=y+1;
        j++;
       }
       vout(ans);

    }
return 0;
}