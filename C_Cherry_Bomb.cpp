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
#define MOD 10000009
#define MAXN 100005
#define ld long double
using namespace std;

int main() {
    fast_io
    ll t;
    cin >> t;
    while (t--) {
        ll n, k;
        cin >> n >> k;
        ll m2=LLONG_MIN;
        ll m1=LLONG_MAX;
        vector<ll> a(n),b(n);
        vin(a,n);
        vin(b,n);
        unordered_set<ll> uset;
        rep(i,0,n){
            m2=max(m2,a[i]);
            m1=min(m1,a[i]);
            if(b[i]!=-1){
                uset.insert(a[i]+b[i]);
            }
        }
        if(uset.size()>1){
            print(0);
        }else if(uset.size()==1){
            if((m1+k)<*uset.begin()){
                print(0);
            }else if(m2> *uset.begin()){
                print(0);
            }else{
                print(1);
            }
        }else{
            ll z=m1+k;
            ll y=z-m2;
            print(y+1);
        }
    }
    return 0;
}
