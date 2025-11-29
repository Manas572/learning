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

void solve(){
    ll n,k;
    cin>>n>>k;
    ll ans=0;
    for(ll i=0;i<=n;i++){
        ll first=i;
        ll second=n;
        bool b=true;
        for(ll j=k-2;j>=1;j--){
            ll newel= -first+second;
            if(newel > first){
                b=false;
                break;
            }
            if(newel < 0){
                b=false;
                break;
            }
            second=first;
             first=newel;
        }
        if(b){
            ans++;
        }

    }
    print(ans);
}
int main()
{
    ll t;
    scan(t);
    while (t--)
    {
        solve();
    }
    
return 0;
}