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

bool fun( vector<ll>& vec,ll k){
    set<ll> s;
    rep(i,0,vec.size()){
        if(s.count(vec[i])){
            return true;
        }
        s.insert(vec[i]-k);
        s.insert(vec[i]+k);
    }
    return false;
}
void solve(){
    ll n,k;
    cin>>n>>k;
    vector<ll> vec(n);
    vin(vec,n);
    (fun(vec,k))?YES:NO;
}

int main()
{
    fast_io;
    ll t;
    cin>>t;
    while (t--)
    {
        solve();
    }
    
return 0;
}