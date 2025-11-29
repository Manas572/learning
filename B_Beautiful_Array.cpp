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
#define NO cout << -1<<endl;
#define vmin(v) (*min_element(v.begin(), v.end()))
#define vmax(v) (*max_element(v.begin(), v.end()))
#define INF 1e18
#define MOD 1000000007
#define MAXN 100005
using namespace std;

int main() {
    fast_io;
   ll t;
   cin>>t;
   while(t--){
    ll n,k,b,s;
    cin>>n>>k>>b>>s;
    ll z=  b*k;
    if(s<z || s>(z+n*(k-1))){
        NO;
        continue;
    }
    z+=k-1;
    chmin(z,s);
    ll c=z;
    vector<ll> vec(n);
    vec[0]=z;
    s-=z;
    for(int i=1;i<n;i++){
        if(s){
            vec[i]=min(k-1,s);
            s-=vec[i];
        }
        else {
            vec[i]=0;
        }
    }
vout(vec);
   }
    return 0;
}


