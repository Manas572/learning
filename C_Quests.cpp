#include <bits/stdc++.h>
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define vin(v, n) for (ll i = 0; i < n; ++i) cin >> v[i]
using namespace std;

int main()
{
    fast_io;
    ll t;
    cin >> t;
    while (t--) {
        ll n, k;
        cin >> n >> k;
        vector<ll> a(n), b(n);
        vin(a, n);
        vin(b, n);

        vector<ll> bm(n);
        bm[0] = b[0];
        for (ll i = 1; i < n; i++) {
            bm[i] = max(b[i], bm[i - 1]);
        }

        vector<ll> pref(n);
        pref[0] = a[0];
        for (ll i = 1; i < n; i++) {
            pref[i] = pref[i - 1] + a[i];
        }

        ll ans = 0;
        for (ll i = 0; i < n && i < k; i++) {
            ll curr = pref[i];             
            ll rem = k - (i + 1);           
            if (rem > 0) curr += rem * bm[i]; 
            ans = max(ans, curr);
        }

        cout << ans << endl;
    }
    return 0;
}
