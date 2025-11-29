#include <bits/stdc++.h>
#define ll long long
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define vin(v, n) for (int i = 0; i < n; ++i) cin >> v[i]
#define YES cout << "Yes\n"
#define NO cout << "No\n"
using namespace std;

bool fun(const vector<ll>& vec) {
    ll sum = 0;
    for (ll x : vec) {
        sum += x;
        if (sum % 3 == 0) return false;
    }
    return true;
}

int main() {
    fast_io;
    ll t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        vector<ll> vec(n);
        vin(vec, n);

        if (fun(vec)) {
            YES;
            continue;
        }

        bool b = false;
        ll sum = 0;

        for (int i = 0; i < n; ++i) {
            sum += vec[i];
            if (sum % 3 == 0) {
                vector<ll> temp = vec;
                reverse(temp.begin(), temp.begin() + i + 1);
                if (fun(temp)) {
                    b = true;
                    break;
                }
            }
        }

        if (b) YES;
        else NO;
    }
}
