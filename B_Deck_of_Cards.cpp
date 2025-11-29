#include <bits/stdc++.h>
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define scan(x) cin >> x
#define print(x) cout << x << '\n'
#define ll long long
#define vin(v, n) for (int i = 0; i < n; ++i) cin >> v[i]
#define vout(v) for (auto &x : v) cout << x << ' '; cout << '\n'
#define all(x) x.begin(), x.end()
#define sortv(v) sort(v.begin(), v.end())
#define rep(i, a, b) for(int i = a; i < b; ++i)
#define rev(i, a, b) for(int i = a; i >= b; --i)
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

int main() {
    fast_io;
    ll t;
    cin >> t;
    while(t--) {
        ll n,k;
        cin>>n>>k;
       string s;
       cin>>s;
       vector<char> ans(n,'+');
       ll f=0,b=n-1,two=0;
       rep(i,0,s.size()){
        if(s[i]=='0'){
            ans[f]='-';
            f++;
        }else if(s[i]=='1'){
            ans[b]='-';
            b--;
        }else{
            two++;
        }
       }
      if(two== b-f+1){
        while(f<=b && two>0){
            ans[f]='-';
            ans[b]='-';
            b--;
            f++;
            two--;
        }
      }else{
        while(f<=b && two>0){
            ans[f]='?';
            ans[b]='?';
            b--;
            f++;
            two--;
        }
      }
     rep(i,0,ans.size()){
        cout<<ans[i];
     }
     cout<<endl;
        
    }
}
