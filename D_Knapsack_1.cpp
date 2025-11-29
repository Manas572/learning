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

ll fun(vector<pair<ll,ll>>& vec,ll& n,ll tw,ll ind,vector<vector<ll>>& dp){
    if(ind==n){
        return 0;
    }
    if(dp[ind][tw]!=-1){
        return dp[ind][tw];
    }
    ll v1=LLONG_MIN;
    ll v2=LLONG_MIN;
    v2=fun(vec,n,tw,ind+1,dp);
    if(tw >= vec[ind].first ){
        v1=vec[ind].second+fun(vec,n,tw-vec[ind].first,ind+1,dp);
    }
    dp[ind][tw]= max(v1,v2);
    return dp[ind][tw];
}
void solve(){
    ll n,tw;
    cin>>n>>tw;
     vector<pair<ll,ll>>vec;
    rep(i,0,n)
    {
      ll w,v;
      cin>>w>>v;
      vec.push_back({w,v});
    }
    vector<vector<ll>> dp;
    dp.assign(n+1, vector<ll>( tw+1, -1));
    print(fun(vec,n,tw,0,dp));
}
int main()
{
   solve(); 
return 0;
}