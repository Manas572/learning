#include <bits/stdc++.h>
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define print(x) cout << x << '\n'
#define rep(i, a, b) for (ll i = a; i < b; ++i)
#define all(x) x.begin(), x.end()
using namespace std;

int main() {
    fast_io
    ll t;
    cin >> t;
    while (t--) {
        ll n, m;
        cin >> n >> m;

        vector<vector<ll>> vec(n);
        vector<vector<ll>> imp;

        rep(i, 0, n) {
            vector<ll> temp;
            rep(j, 0, m) {
                ll x;
                cin >> x;
                temp.push_back(x);
            }
            vec[i] = temp;
        }

    }
    return 0;
}
