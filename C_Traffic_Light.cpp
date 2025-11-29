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
      ll n;
      char c;
      string s;
      cin>>n>>c>>s;
      if(c=='g'){ print(0); continue;}
      ll ans=0;
      vector<ll> des,req;
      for(int i=0;i<n;i++){
        if(s[i]=='g') des.push_back(i);
        if(s[i]==c) req.push_back(i);
      }
      bool b=false;
      ll i=0,j=0,s1=des.size(),s2=req.size();
      while(i<s2){
        if(req[i]<des[j]){
            chmax(ans,abs(req[i]-des[j]));
            i++;
        }
        else if(b){
            ll z= n-req[i];
            z+=des[j];
            chmax(ans,z);
            i++;
        }
        else{
             while( (des[j]<req[i])){
                j=((j+1)%s1);
                if(j==0){ b=true; break;}
            }
        }
      }
      print(ans);
       }
        
return 0;
}