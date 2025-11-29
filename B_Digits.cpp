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

ll fact_mod(ll n, ll m) {
    ll res = 1;
    for (ll i = 1; i <= n; ++i) {
        res = (res * i) % m;
        if (res == 0) break;
    }
    return res;
}

bool fun5(ll d,ll n){
    if(d==5){
        return true;
    }
    return false;
}
bool fun3(ll d, ll n) {
    ll nf3 = fact_mod(n, 3);
    ll tv = (d * nf3) % 3;
    return tv == 0;
}

bool fun7(ll d, ll n) {
    ll nf6 = fact_mod(n, 6);  
    ll rem[6] = {3, 2, 6, 4, 5, 1};
    ll pow10n = rem[(nf6 + 5) % 6];  
    ll inv9 = 4;                     
    ll num = ((pow10n - 1 + 7) % 7) * inv9 % 7;

    return (d * num) % 7 == 0;
}

bool fun9(ll d, ll n) {
    ll nf9 = fact_mod(n, 9);
    ll tv = (d * nf9) % 9;
    return tv == 0;
}

int main() {
    fast_io;
    ll t;
    cin >> t;
    while (t--) {
        ll n, d;
        cin >> n >> d;
        vector<ll> ans;
        ans.push_back(1); 
        if (fun3(d, n)) ans.push_back(3);
        if(fun5(d,n)) ans.push_back(5);
        if (fun7(d, n)) ans.push_back(7);
        if (fun9(d, n)) ans.push_back(9);

        vout(ans);
    }
    return 0;
}
