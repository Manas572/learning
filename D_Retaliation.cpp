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
int main()
{
    ll t;
    cin>>t;
    while (t--)
    {
        ll n;
        cin>>n;
       vector<ll> vec(n);
       vin(vec,n);
       bool b=true;
       ld y= (2*vec[0]-vec[1])/(n+1);
       ld x=vec[0]-n*y;
       if(y<0 || x<0 ) b=false;
       if(((2*vec[0]-vec[1])%(n+1))!=0){
        b=false;
       }
       rep(i,2,n){
        if((vec[i]-(x*(i+1))-(y*(n-i)))!=0){
            b=false;
            break;
        }
       }
       (b)?YES:NO;
    }
    
return 0;
}