#include <bits/stdc++.h>
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define scan(x) cin >> x
#define print(x) cout << x << '\n'
#define ll long long
using namespace std;

ll fun(ll p){
    return (ll)pow(3, p+1) + p * (ll)pow(3, p-1);
}

ll log3(ll n){
    ll p = 0, val = 1;
    while(val * 3 <= n){
        val *= 3;
        p++;
    }
    return p;
}

int main(){
    fast_io;
    ll t;
    scan(t);
    while(t--){
        ll n;
        cin >> n;
        ll c = 0;
        while(n > 0){
            ll p = log3(n);              
            ll r1 = fun(p);
            ll q = n / (ll)pow(3, p);
            c += r1 * q;
            n -= q * (ll)pow(3, p);
        }
        print(c);
    }
    return 0;
}
