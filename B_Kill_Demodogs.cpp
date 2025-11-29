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

ll mul(ll a,ll b){
    a = a % MOD;
    b = b % MOD;
    return (a * b) % MOD;
}
ll add(ll a,ll b){
    a = a % MOD;
    b = b % MOD;
    return (a + b) % MOD;
}

int main()
{
    fast_io;
    ll inv6 = 166666668;   
    ll inv3 = 333333336;  
    ll t;
    cin >> t;
    while(t--){
        ll n;
        cin >> n;
        ll dsum = mul(n, n+1);
        dsum = mul(dsum, 2*n + 1);
        dsum = mul(dsum, inv6);
        ll asum = mul(n, n-1);
        asum = mul(asum, n+1);
        asum = mul(asum, inv3);
        ll ans = add(asum, dsum);
        print(mul(2022, ans));
    }

    return 0;
}
