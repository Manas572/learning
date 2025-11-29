#include <bits/stdc++.h>
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define scan(x) cin >> x
#define print(x) cout << x << '\n'
#define ll long long
#define vin(vec1, n) for (ll i = 0; i < n; ++i) cin >> vec1[i]
#define vout(vec1) for (auto &x : vec1) cout << x << ' '; cout << '\n'
#define all(x) x.begin(), x.end()
#define sortv(vec1) sort(vec1.begin(), vec1.end())
#define rep(i, a, b) for (ll i = a; i < b; ++i)
#define rev(i, a, b) for (ll i = a; i >= b; --i)
#define chmin(a, b) (a = std::min(a, b))
#define chmax(a, b) (a = std::max(a, b))
#define YES cout << "YES\n"
#define NO cout << "NO\n"
#define vmin(vec1) (*min_element(vec1.begin(), vec1.end()))
#define vmax(vec1) (*max_element(vec1.begin(), vec1.end()))
#define INF 1e18
#define MOD 1000000007
#define MAXN 100005
#define ld long double
using namespace std;

int main() {
    fast_io
    ll t;
    cin >> t;
    while (t--) {
        ll n;
        cin>>n;
       string s,r;
       cin>>s>>r;
       unordered_map<char,ll> umap;
       rep(i,0,n){
        umap[s[i]]++;
       }
       bool b=true;
       rep(i,0,n-1){
        char c=r[i];
        if(umap['1']>0 && umap['0']>0){
            umap['1']--;
            umap['0']--;
            umap[c]++;
        }else{
            b=false;
            break;
        }
       }
       (b)?YES:NO;
    }
    return 0;
}
