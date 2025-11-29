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
#define MOD 1000000007
#define MAXN 100005
#define ld long double
using namespace std;
int main()
{
    ll t;
    cin>>t;
    while(t--){
        ll n,m;
        cin>>n>>m;
        string s1,s2;
        cin>>s1>>s2;
        unordered_map<char, ll> umap;
        for(auto c:s1){
            umap[c]++;
        }
        for(auto c:s2){
            umap[c]++;
        }
        ll o=0;
        for(auto x:umap){
            if(x.second&1){
                o++;
            }
        }
        if(o>1){
            NO;
        }else{
            YES;
        }
    
    }
return 0;
}