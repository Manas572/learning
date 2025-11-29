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

int main()
{
    ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll> neg;
        vector<ll> pos;
        rep(i,0,n){
            ll x;
            cin>>x;
            if(x<0){
                neg.push_back(x);
            }else{
                pos.push_back(x);
            }
        }
        ll s1=0,s2=0;
        ll m=LLONG_MAX;
    if(pos.size()>0){
        s1=accumulate(all(pos),0ll);
    }

      if(neg.size()>0){
        s2=accumulate(all(neg),0ll);
        s2=abs(s2);
    }
    rep(i,0,neg.size()){
         m=min(m,abs(neg[i]));
    }
       rep(i,0,pos.size()){
         m=min(m,abs(pos[i]));
    }
    ll ans=0;
    if(neg.size()&1){
        ans+=s1;
        ans+=abs(s2);
        ans-=(2*m);
    }else{
        ans+=s1;
        ans+=s2;
    }
    print(ans);
    }
    
return 0;
}