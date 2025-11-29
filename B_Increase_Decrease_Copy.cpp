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

int main()
{
    fast_io;
    ll t;
    cin >> t;
    while(t--){
       ll n;
       scan(n);
       vector<ll>a(n),b(n+1);
       vin(a,n);
       vin(b,n+1);
       ll ops=0;
       bool b1=false;
       ll v2=LONG_LONG_MAX;
       rep(i,0,n){
        ops+=abs(a[i]-b[i]);
        if((max(a[i],b[i]) >= b[n]) && (min(a[i],b[i]) <= b[n])){
            b1=true;
        }
            v2=min(v2,abs(a[i]-b[n]));
            v2=min(v2,abs(max(a[i],b[i])-b[n]));
            v2=min(v2,abs(min(a[i],b[i])-b[n]));
       }
       if(b1){
        ops+=1;
       }else{
        ops+=1;
        ops+=v2;
       }
       print(ops);
    }

    return 0;
}
