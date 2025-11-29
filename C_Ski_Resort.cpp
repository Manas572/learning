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
#define NO cout << "NO\n"
#define vmin(v) (*min_element(v.begin(), v.end()))
#define vmax(v) (*max_element(v.begin(), v.end()))
#define INF 1e18
#define MOD 1000000007
#define MAXN 100005
using namespace std;
int main()
{ fast_io;
    ll t;
    scan(t);
    while(t--){
     ll n,k,q;
     cin>>n>>k>>q;
     vector<ll> vec(n),p;
     vin(vec,n);
     ll i=0,l=0;
     while(i<n){
        if(vec[i]>q){
            if(l>=k){
                p.push_back(l);
            }
            l=0;
        }
        else{
            l++;
        }
        i++;
     }
       if(l>=k){
                p.push_back(l);
            }
      ll ans=0;
    if(p.size()==0){
        print(ans);
        continue;
    }
   rep(i,0,p.size()){
    ll num=p[i];
    ans+= ((num-k+1)*(num-k+2))/2;
   }
   print(ans);
    }

    return 0;
}