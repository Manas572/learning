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

int fun(ll base, ll num) {
    ll ops=0;
   while(num){
    ops++;
    num=num/base;
   }
   return ops;
}

int main() {
    fast_io;
    ll t;
    cin >> t;
    while(t--) {
        ll a, b;
        cin >> a >> b;
        ll ops=0;
        bool on=false;
        ll ob=b;
        if(b==1){
            on=true;
            b++;
            ops++;
        }
        ops+=fun(b,a);
        ll ub=ops;
        ll mops=ub;
       b=ob;
        for(ll i=1;i<=ub;i++){
            b=ob;
            ll tops=i;
            if(on){
                tops++;
                b++;
            }
            b=b+i;
            tops+=fun(b,a);
            mops=min(mops,tops);
        
        }
        
        print(mops);
    }
}
