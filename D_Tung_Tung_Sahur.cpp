#include <bits/stdc++.h>
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define scan(x) cin >> x
#define print(x) cout << x << '\n'
#define ll long long
#define vin(vec1, n) for (ll i = 0; i < n; ++i) cin >> vec1[i]
#define vout(vec1) for (auto &x : vec1) cout << x << ' '; cout << '\n'
#define all(x) x.begin(), x.end()
#define sortv(vec1) sort(vec1.begin(), vec1.end())
#define rep(i, a, b) for (ll i = a; i < b; ++i)
#define rev(i, a, b) for (ll i = a; i >= b; --i)
#define chmin(a, b) (a = std::min(a, b))
#define chmax(a, b) (a = std::max(a, b))
#define YES cout << "YES\n"
#define NO cout << "NO\n"
#define vmin(vec1) (*min_element(vec1.begin(), vec1.end()))
#define vmax(vec1) (*max_element(vec1.begin(), vec1.end()))
#define INF 1e18
#define MOD 1000000007
#define MAXN 100005
#define ld long double
using namespace std;

int main() {
    fast_io
    ll t;
    cin >> t;
    while (t--) {
        string s1,s2;
        cin>>s1>>s2;
        if(s1[0]!=s2[0]){
            NO;
            continue;
        }
        s1= '.'+s1;
        s2= '.'+s2;
        vector<ll> vec1,vec2;
        for(ll i=1;i<s1.size();i++){
            if(s1[i]==s1[i-1]){
                vec1.back()++;
            }else{
                vec1.push_back(1);
            }
        }
        for(ll i=1;i<s2.size();i++){
            if(s2[i]==s2[i-1]){
                vec2.back()++;
            }else{
                vec2.push_back(1);
            }
        }
        bool b=true;
        if(vec1.size()!=vec2.size()){
            b=false;
        }else {
            rep(i,0,vec1.size()){
                if((vec2[i]>2*(vec1[i]))|| vec1[i]>vec2[i]){
                    b=false;
                }
            }
        }
        (b)?YES:NO;

    }
    return 0;
}
