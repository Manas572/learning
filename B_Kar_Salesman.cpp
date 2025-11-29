#include <bits/stdc++.h>
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define scan(x) cin >> x
#define print(x) cout << x << '\n'
#define rep(i, a, b) for (ll i = a; i < b; ++i)
using namespace std;

int main() {
    fast_io;
    ll t;
    scan(t);
    while (t--) {
        ll n, x;
        cin >> n >> x;

        priority_queue<ll> pq;
        rep(i, 0, n) {
            ll w;
            cin >> w;
            pq.push(w);
        }

        ll ans = 0;
        while (!pq.empty()) {
            vector<ll> temp;
            rep(i, 0, x) {
                if (!pq.empty()) {
                    ll f = pq.top(); pq.pop();
                    f -= 1;
                    if (f > 0) temp.push_back(f);
                }
            }

            for (ll val : temp) pq.push(val);

            ans++; 
        }

        print(ans);
    }
    return 0;
}
