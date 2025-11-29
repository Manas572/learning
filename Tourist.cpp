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
int main()
{
     fast_io;
    int T; cin >> T;
    while(T--) {
        int n; 
        cin >> n;
        vector<ll> A(n);
        vin(A, n);
        if(n == 2) {
            print(abs(A[0] - A[1]) );
            continue;
        }
        ll ops = 0;
        for(int i = 1; i < n-1; i++) {
            if(A[i] != 0) {
                ll tar = A[i-1] + A[i+1];
                ops += min(abs(A[i] - tar), A[i]);
            }
        }
        ops += min(abs(A[0] - A[1]), A[0]);
        ops += min(abs(A[n-1] - A[n-2]), A[n-1]);

        cout << ops << "\n";
return 0;
}
