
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

int main() {
    fast_io
    ll t; 
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        vector<ll> a1(n),a2(n);
        vin(a1,n);
        vin(a2,n);
        ll f=-1,l=-1;
        rep(i,0,n){
            if(a1[i]!=a2[i]){
                if(f==-1){
                    f=i;
                }
                l=i;
            }
        }
       while (f > 0 && a2[f - 1] <= a2[f]) {
                f--;
       }
        while(l<n-1 && a2[l+1]>=a2[l]){
            l++;
        }
        cout<<f+1<<" "<<l+1<<endl;
    }
    return 0;
}
