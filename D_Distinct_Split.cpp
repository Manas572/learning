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
      string s;
      scan(s);
      unordered_map<char,ll> ua,ub;
      ll ans=0;
      ua[s[0]]++;
      rep(i,1,n){
        ub[s[i]]++;
      }
        chmax(ans, (ll)(ua.size() + ub.size()));
      rep(i,1,n-1){
        ua[s[i]]++;
        ub[s[i]]--;
        if (ub[s[i]] == 0) {
    ub.erase(s[i]);
}
    chmax(ans, (ll)(ua.size() + ub.size()));
      }
      print(ans);
    }
    return 0;
}