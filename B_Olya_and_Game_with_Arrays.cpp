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
#define MOD 1000000007
#define MAXN 100005
using namespace std;
int main()
{
    ll t;
    cin>>t;
    while(t--){
        vector<ll> m1,m2;
        ll n1;
        cin>>n1;
        vector<vector<ll>> vec;
        for(int i=0;i<n1;i++){
            ll n2;
            cin>>n2;
            vector<ll>temp(n2);
            vin(temp,n2);
            vec.push_back(temp);
        }
        for (int i = 0; i < n1; i++)
        {
             priority_queue<ll> p;
             for(int j=0;j<2;j++){
                p.push(vec[i][j]);
             }
             
             for(int j=2;j<vec[i].size();j++){
               if(vec[i][j]<p.top()){
                p.pop();
                p.push(vec[i][j]);
               }
             }
             m2.push_back(p.top());
             p.pop();
             m1.push_back(p.top());
             p.pop();
        }
        sortv(m2);
        ll ans=vmin(m1);
        ans+= accumulate(all(m2),0ll);
        ans-=m2[0];
        print(ans);
        
    }
return 0;
}