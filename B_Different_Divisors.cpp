#include <bits/stdc++.h>
using namespace std;
using ll = long long;

bool isPrime(ll n){
    if(n < 2) return false;
    if(n % 2 == 0) return n == 2;
    for(ll i = 3; i * i <= n; i += 2)
        if(n % i == 0) return false;
    return true;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if(!(cin >> t)) return 0;
    while(t--){
        int d;
        cin >> d;
        ll p = d + 1;
        while(!isPrime(p)) ++p;
        ll q = p + d;
        while(!isPrime(q)) ++q;
        cout << (p * q) << '\n';
    }
    return 0;
}
