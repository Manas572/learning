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
int main()
{

    ll t;
    cin>>t;
    while (t--)
    {
        ll n;
        cin>>n;
        string s;
        cin>>s;
        vector<ll> al;
        vector<ll> bob;
        rep(i,0,n){
            if(s[i]=='A'){
                al.push_back(i);
            }
            if(s[i]=='B'){
                bob.push_back(i);
            }
        }
        sortv(al);
        sortv(bob);
        ll amv = al.empty() ? -1 : al.back();
        ll bmv = bob.empty() ? -1 : bob.back();
       if(amv==-1){
        print("Bob");
        continue;
       }
       if(bmv==-1){
        print("Alice");
        continue;
       }
      if(amv==n-1){
        if(al.size()==1){
            if(bob.size()>0 && bob[0]==0){
                print("Bob");
                continue;
            }
        }else{
        if(bob.size()>1 && bob[0]==0){
            amv=al[al.size()-2];
        }
        }
      }
      if(bmv==n-1){
        if(bob.size()==1){
            if(al.size()>0 && al[0]==0){
                print("Alice");
                continue;
            }else{
                if(al.size()>1 && al[0]==0){
                    bmv=bob[bob.size()-2];
                }
            }
        }
      }
      if(amv>bmv){
        print("Alice");
      }else{
        print("Bob");
      }
       
    }
    
return 0;
}