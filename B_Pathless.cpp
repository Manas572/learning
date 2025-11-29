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
    scan(t);
    while (t--)
    {
        ll n,s;
        cin>>n>>s;
        vector<ll>vec(n);
        vin(vec,n);
        ll sum=0;
        ll n0=0,n1=0,n2=0;
        for(auto v:vec){
            if(v==0) n0++;
            if(v==1) n1++;
            if(v==2) n2++;
            sum+=v;
        }
        if(s<sum){
            vout(vec);
        }
        else if((s-sum)==1){
            while(n0){
                cout<<0<<" ";
                n0--;
            }
             while(n2){
                cout<<2<<" ";
                n2--;
            }
             while(n1){
                cout<<1<<" ";
                n1--;
            }
            cout<<endl;
        }else{
            cout<<-1<<endl;
        }
    }
    
return 0;
}


