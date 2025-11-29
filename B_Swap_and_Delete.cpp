#include <bits/stdc++.h>
#define ll long long
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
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
#define MOD 1000000007
#define MAXN 100005
using namespace std;
int main()
{ ll t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        ll n=s.size(),c=0;
        unordered_map<char,ll>umap;
        rep(i,0,n){
            umap[s[i]]++;
        }
        ll i=0;
       while(i<n){
        if(s[i]=='0'){
            if(umap['1']>0){
                umap['1']--;
            }
            else{
                break;
            }
        }
        else{
             if(umap['0']>0){
                umap['0']--;
            }
            else{
                break;
            }
        }
        i++;
       }
       (i==n) ?c=0: c= n-i;
       cout<<c<<endl;
    }
return 0;
}