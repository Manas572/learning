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


void solve(){
    ll n;
    cin>>n;
    vector<ll>vec(n);
    vector<ll>dp(n,-1);
    vin(vec,n);
    dp[0]=0;
    rep(i,1,n){
        ll v1=INT_MAX;
        ll v2=INT_MAX;
        v1=dp[i-1]+abs(vec[i]-vec[i-1]);
        if(i>1){
            v2=dp[i-2]+abs(vec[i]-vec[i-2]);
        }
        dp[i]=min(v1,v2);
    }
    print(dp[n-1]);
  
}
int main()
{
   solve(); 
return 0;
}