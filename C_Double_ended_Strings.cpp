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


int longestCommonSubstring(string s1, string s2) {
    int n = s1.size(), m = s2.size();
    int maxLen = 0;

    for (int i = 0; i < n; ++i) {
        int len = 0;
        for (int x = i, y = 0; x < n && y < m; ++x, ++y) {
            if (s1[x] == s2[y]) {
                len++;
                maxLen = max(maxLen, len);
            } else {
                len = 0;
            }
        }
    }

    for (int j = 0; j < m; ++j) {
        int len = 0;
        for (int x = 0, y = j; x < n && y < m; ++x, ++y) {
            if (s1[x] == s2[y]) {
                len++;
                maxLen = max(maxLen, len);
            } else {
                len = 0;
            }
        }
    }

    return maxLen;
}

int main() {
    fast_io;
    ll t;
    cin >> t;
    while(t--) {
        string s1,s2;
        cin>>s1>>s2;
        if(s1==s2){
            print(0);
            continue;
        }
        ll l=longestCommonSubstring(s1,s2);
        
            print(s1.size()+s2.size()-2*l);
        


    }
}
