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
#define pb push_back
#define ld long double
using namespace std;
int main()
{
    fast_io;
    ll t;
    scan(t);
    while (t--)
    {
        ll n,k;
        cin>>n>>k;
        vector<vector<ll>> vec;
        rep(i,0,n){
            vector<ll>temp(n);
            vin(temp,n);
            vec.pb(temp);
        }
        ll cnt=0;
        for (ll i = 0; i < n; i++) {
    for (ll j = 0; j < n; j++) {
        ll ii = n - 1 - i, jj = n - 1 - j;
        if (i > ii || (i == ii && j > jj)) continue; 
        if (vec[i][j] != vec[ii][jj]) cnt++;
    }
}

        if(cnt>k){
            NO;
            continue;
        }
     ll v=k-cnt;
    if(n&1){
        YES;
    }else{
        if(v&1){
            NO;
        }else{
            YES;
        }
    }
    }
    
return 0;
}