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
        vector<ll> a(1001,-1);
        rep(i,0,n){
            a[vec[i]]=i+1;
        }
        ll m=LONG_LONG_MIN;
        rep(i,1,1001){
            if(a[i]==-1){
                continue;
            }
            rep(j,1,1001){
                if(a[j]==-1){
                    continue;
                }
                if(gcd(i,j)==1){
                m=max(m,a[i]+a[j]);
                }
            }
        }
        if(m==LONG_LONG_MIN){
            m=-1;
        }
        print(m);
    }

    return 0;
}
