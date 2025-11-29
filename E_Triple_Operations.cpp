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


ll fun(ll x,unordered_map<ll,ll>& dp) {
 if(x==0){
    return 0;
 }
 if(dp.count(x)){
    return dp[x];
 }
 dp[x]= 1+fun(x/3,dp);
 return dp[x];
}


int main()
{
    fast_io;
    ll t;
    cin>>t;
      unordered_map<ll,ll> dp;
      for(ll i=200000;i>=1;i--){
        if(!dp.count(i)){
            fun(i,dp);
        }
      }
      vector<ll> pre;
      ll su=0;
      rep(i,0,200000){
        su+=dp[i+1];
        pre.push_back(su);
      }
    while (t--)
    {
      ll l,r;
      cin>>l>>r;
      ll ans=0;
      ans+=2*dp[l];
      ans+=pre[r-1]-pre[l-1];
 
      print (ans);
    }
    
return 0;
}