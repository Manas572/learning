#include <bits/stdc++.h>
#define ll long long
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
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
int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n,k,p=1,e=0,o=0;;
        cin>>n>>k;
        vector<ll> vec(n);
        vin(vec,n);
        ll mini=INT_MAX;
         rep(i,0,n){
            ll q= (vec[i]+k-1)/k;
            ll r=(k*q)-vec[i];
            mini=min(mini,r);
            if((vec[i]&1)) o++;
            else e++;
            (i==0)?p=vec[i]:p=p*vec[i];
        }
       if(k==4){
        if((p%k)==0) mini=0;
        else{
            ll w=INT_MAX;
            (e>1)?w=0:w=2-e;
            mini=min(mini,w);
        }
       }
        cout<<mini<<endl;
    }
    return 0;
}