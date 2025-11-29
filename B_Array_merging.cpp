#include <bits/stdc++.h>
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define scan(x) cin >> x
#define print(x) cout << x << '\n'
#define ll long long
#define vin(v, n) for (ll i = 0; i < n; ++i) cin >> v[i]
#define vout(v) for (auto &x : v) cout << x << ' '; cout << '\n'
#define all(x) x.begin(), x.end()
#define sortv(v) sort(v.begin(), v.end())
#define rep(i, a, b) for(ll i = a; i < b; ++i)
#define rev(i, a, b) for(ll i = a; i >= b; --i)
#define chmin(a, b) (a = std::min(a, b))
#define chmax(a, b) (a = std::max(a, b))
#define YES cout << "YES\n"
#define NO cout << "NO\n"
#define vmin(v) (*min_element(v.begin(), v.end()))
#define vmax(v) (*max_element(v.begin(), v.end()))
#define INF 1e18
#define MOD 1000000007
#define MAXN 100005
using namespace std;
int main()
{ fast_io;
    ll t;
    scan(t);
    while(t--){
        ll n;
        scan(n);
        vector<ll> a(n),b(n);
        vin(a,n);
        vin(b,n);
        unordered_map<ll,ll> ua,ub;
    ll i=1,l=1;
    stack<ll> s;
    s.push(a[0]);
    ua[a[0]]=1;
    while(i<n){
        if(s.top()==a[i]){
            l++;
            chmax(ua[a[i]],l);
        }
        else{
            l=1;
            s.pop();
            s.push(a[i]);
              chmax(ua[a[i]],l);
        }
        i++;
    }
    i=1,l=1;
    while(!s.empty()) s.pop();
    s.push(b[0]);
    ub[b[0]]=1;
    while(i<n){
        if(s.top()==b[i]){
            l++;
            chmax(ub[b[i]],l);
        }
        else{
            l=1;
            s.pop();
            s.push(b[i]);
              chmax(ub[b[i]],l);
        }
        i++;
    }
    ll ans=0;
    rep(i,0,n){
        ans=max(ans,(ua[a[i]]+ub[a[i]]));
    }
     rep(i,0,n){
        ans=max(ans,(ua[b[i]]+ub[b[i]]));
    }
    print(ans);
    }
    return 0;
}