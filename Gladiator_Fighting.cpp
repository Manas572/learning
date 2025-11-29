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
#define MOD 10000009   
#define MAXN 100005
#define ld long double
using namespace std;

int main() {
    fast_io;
    ll t;
    cin >> t;
    while(t--) {
        ll n;
        cin >> n;
        if(n == 2){
            print(0);
            continue;
        }

      
        priority_queue<ll, vector<ll>, greater<ll>> pq;
        for(ll i = 0; i < n; i++) pq.push(0);

        ll ms = 0;
        for(ll i = 0; i < n-1; i++){
            ll a = pq.top(); pq.pop();
    ll b = pq.top(); pq.pop();
    ms += a + b;
    ll ws = min(a,b) + 1;
    pq.push(ws);
        }

        ll ms1 = (n-1)*(n-2)/2;

        cout << ms << " " << ms1 << endl;
    }
}
