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

ll gcd(ll a,ll b){
    if(b==0){
        return a;
    }
    return gcd(b,a%b);
}
bool fun(vector<ll>& vec){
    ll n=vec.size();
    rep(i,0,(n)/2){
        if(vec[i]!=vec[n-i-1]){
            return false;
        }
    }
    return true;
}

bool fun2(vector<ll>& vec,ll x){
    ll n=vec.size();
    rep(i,0,(n)/2){
        if((vec[i]%x)!=(vec[n-i-1]%x)){
            return false;
        }
    }
    return true;
}
int main()
{
    fast_io;
    ll t;
    cin>>t;
    while (t--)
    {
       ll n;
       cin>>n;
       vector<ll>vec(n);
       vin(vec,n);
      if(fun(vec)){
        print(0);
        continue;
      }
      set<ll, greater<ll>> s;
      rep(i,0,(vec.size())/2){
        if(vec[i]!=vec[n-i-1]){
           ll m1=max(vec[i],vec[n-i-1]);
           ll m2=min(vec[i],vec[n-i-1]);
           s.insert(abs(m2-m1));
        }
    }
    ll ans=-1;
    ll g=-1;
    for (auto x : s) {
        if(fun2(vec,x)){
            ans=x;
            break;
        }
        if(g==-1){
            g=x;
        }
       g= gcd(x,g);
    }
    if(ans==-1){
        ans=g;
    }
    print(g);
    print(ans);
    }
    
return 0;
}