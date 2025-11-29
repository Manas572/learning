#include <bits/stdc++.h>
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define scan(x) cin >> x
#define print(x) cout << x << '\n'
#define ll long long
#define vin(vec1, n) for (ll i = 0; i < n; ++i) cin >> vec1[i]
#define vout(vec1) for (auto &x : vec1) cout << x << ' '; cout << '\n'
#define all(x) x.begin(), x.end()
#define sortv(vec1) sort(vec1.begin(), vec1.end())
#define rep(i, a, b) for (ll i = a; i < b; ++i)
#define rev(i, a, b) for (ll i = a; i >= b; --i)
#define chmin(a, b) (a = std::min(a, b))
#define chmax(a, b) (a = std::max(a, b))
#define YES cout << "YES\n"
#define NO cout << "NO\n"
#define vmin(vec1) (*min_element(vec1.begin(), vec1.end()))
#define vmax(vec1) (*max_element(vec1.begin(), vec1.end()))
#define INF 1e18
#define MOD 1000000007
#define MAXN 100005
#define ld long double
using namespace std;

ll gcd(ll a,ll b){
    if(b==0){
        return a;
    }
    return gcd(b,a%b);
}

auto gcd_array(const vector<ll> &a) {
    ll g = a[0];
    for (auto i = 1; i < a.size(); ++i)
        g = gcd(g, a[i]);
    return g;
}

int main()
{
    ll t;
    cin>>t;
    while (t--)
    {
        ll n;
        cin>>n;
        vector<ll>vec(n);
        vin(vec,n);
       map<ll,ll> umap;
       ll m=LLONG_MAX;
       rep(i,0,n){
        umap[vec[i]]++;
        m=min(m,vec[i]);
       }
       vector<ll> f;
       rep(i,0,n){
        if((vec[i]%m==0)){
            if(vec[i]==m){
                continue;
            }
            f.push_back(vec[i]);
        }
       }
       if(umap[m]>1){
        YES;
       }else{
        if(f.size()>0){
            if(gcd_array(f)==m){
                YES;
            }else{
                NO;
            }
        }else{
            NO;
        }
       }

    }
    
return 0;
}