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

int main() {
	// your code goes here
ll t;
cin>>t;
while(t--){
    ll n,k;
    cin>>n>>k;
   string s;
   cin>>s;
   queue<ll>q;
   ll ok=k;
   rep(i,0,n){
    if(s[i]=='1'){
        q.push(i);
    }
   }
   while(k>0 && !q.empty()){
    s[q.front()]='0';
    q.pop();
    k--;
   }
   if(q.empty()){
    k=ok;
   }
   while(k > 0 && !s.empty()){
    s.pop_back();
    k--;
}

       print(s);
}
}
