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
#define YES cout << "yes\n"
#define NO cout << "no\n"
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
    while (t--)
    {
        ll n;
        cin>>n;
        vector<ll> vec(n);
        vin(vec,n);
        ld ts=accumulate(all(vec),0ll);
        ld sp=vec[0];
        ld sq=ts-sp;
        ld ap=sp;
        ld aq= sq/(n-1);
        ld ans= ap+aq;
        rep(i,1,n-1){
            sp+=vec[i];
            sq-=vec[i];
            ap= sp/(i+1);
            aq=sq/(n-i-1);
            ans=max(ans, ap+aq);
        }
        cout<<ans<<endl;
    }
    
return 0;
}