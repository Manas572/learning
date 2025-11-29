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

ll gcd(ll a,ll b){
    if(b==0) return a;
    return gcd(b, a%b);
}

int main()
{
    fast_io;
    ll t;
    cin >> t;
    while(t--){
        ll n;
        cin >> n;
        vector<ll>vec(n);
        vin(vec,n);
        ll s=accumulate(all(vec),0ll);
        ll p1=vec[0];
        ll p2=s-p1;
        ll i=0;
        ll ans=1;
        ans=max(gcd(p1,p2),ans);
        i+=1;
        while(i<n-1){
            p1+=vec[i];
            p2=s-p1;
            ans=max(gcd(p1,p2),ans);
            i++;
        }
        print(ans);
    }

    return 0;
}
