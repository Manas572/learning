// #include <bits/stdc++.h>
// #define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
// #define scan(x) cin >> x
// #define print(x) cout << x << '\n'
// #define ll long long
// #define vin(v, n) for (ll i = 0; i < n; ++i) cin >> v[i]
// #define vout(v) for (auto &x : v) cout << x << ' '; cout << '\n'
// #define all(x) x.begin(), x.end()
// #define sortv(v) sort(v.begin(), v.end())
// #define rep(i, a, b) for (ll i = a; i < b; ++i)
// #define rev(i, a, b) for (ll i = a; i >= b; --i)
// #define chmin(a, b) (a = std::min(a, b))
// #define chmax(a, b) (a = std::max(a, b))
// #define YES cout << "YES\n"
// #define NO cout << "NO\n"
// #define vmin(v) (*min_element(v.begin(), v.end()))
// #define vmax(v) (*max_element(v.begin(), v.end()))
// #define INF 1e18
// #define MOD 10000009
// #define MAXN 100005
// #define ld long double

// using namespace std;

// ll main() {
//     fast_io
//     ll t;
//     scan(t);
//     while (t--) {
//         ll n;
//         cin >> n;
//         vector<ll> vec(n);
//         vin(vec, n);
//         priority_queue<ll,vector<ll>,greater<ll>> pq;
//         rep(i,0,n){
//             pq.push(vec[i]);
//         }
//         ll l=0,r=1;
//         map<ll,ll> mpp;
//         ll c=pq.top();
//         while(!pq.empty() ){
//             vector<ll> te;
//             te.push_back(pq.top());
//              pq.pop();
//             while(!pq.empty() && pq.top()<=c){
//                 c+=pq.top();
//                 te.push_back(pq.top());
//                 pq.pop();  
//                 r++;         
//             }
//             rep(i,0,te.size()){
//                 mpp[te[i]]=r-1;
//             }
//             c+=pq.top();
//             r++;
//         }
//         rep(i,0,n){
//             cout<<mpp[vec[i]]<<" ";
//         }
//         cout<<endl ;       
        
//     }
//     return 0;
// }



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
using namespace std;
 
int main() {
    fast_io;
    ll t;
    cin >> t;
 
    while (t--) {
        ll n;
        cin >> n;
        vector<ll> b(n), a;
        vin(b,n);
        a.push_back(b[0]);
for (ll i = 1; i < n; i++) {
    if (b[i] >= b[i - 1]) {
        a.push_back(b[i]);
    } else {
        a.push_back(b[i]);
        a.push_back(b[i]);
    }
}
cout<< a.size()<<endl;
        for (ll x : a) cout << x << " ";
        cout << endl;
    }
 
    return 0;
}