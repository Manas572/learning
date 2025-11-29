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
int main()
{
    ll t;
    cin>>t;
    while (t--)
    {
        ll n;
        cin>>n;
        vector<ll> vec(n);
        vin(vec,n);
        ll k= n/2;
        ll ans=0;
        vector<ll> sum;
        ll s=0;
        rep(i,0,n){
            s+=vec[i];
            sum.push_back(s);
        }
        while(k>0){
            if((n%k)==0){
                ll m1= LLONG_MAX;
                ll m2=LLONG_MIN;
                ll st=k-1;
                for (ll i = st; i < n; i += k) {
                  ll val= sum[i];
                  if((i-k)>=0){
                    val-=sum[i-k];
                  }
                  m1=min(m1,val);
                  m2=max(m2,val);
                }
                ans=max(ans,abs(m2-m1));
            }
            k--;
        }
        print(ans);

    }
    
return 0;
}