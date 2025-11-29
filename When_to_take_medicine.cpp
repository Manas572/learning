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

unordered_map<int,int> umap;

bool leap(int y){
    return (y % 4 == 0 && y != 1900);
}

int main() {
    fast_io;
    unordered_map<int,int> umap;
    umap[1]=31;
    umap[2]=28;
    umap[3]=31;
    umap[4]=30;
    umap[5]=31;
    umap[6]=30;
    umap[7]=31;
    umap[8]=31;
    umap[9]=30;
    umap[10]=31;
    umap[11]=30;
    umap[12]=31;

    ll t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int y, m, d;
        stringstream ss(s);
        string yearStr, monthStr, dayStr;

        getline(ss, yearStr, ':');
        getline(ss, monthStr, ':');
        getline(ss, dayStr, ':');

        y = stoi(yearStr);
        m = stoi(monthStr);
        d = stoi(dayStr);

        bool b = true;
        int oc = d & 1; 
        ll ans = 0;
        ll c=0;
        vector<bool> vec;

        while(b) {
            if((d & 1) == oc) {
                vec.push_back(true);
                ans++;
            }else{
                vec.push_back(false);
            }
            c++;
            int dim = (m == 2 && leap(y)) ? 29 : umap[m];

            if(d == dim) {
                d = 1;
                m++;
                if(m > 12) {
                    m = 1;
                    y++;
                  
                }
            } else {
                d++;
            }

            if(vec.size() > 1 && vec[c-1] == vec[c-2] ) {
                b = false;
            }
        }

        print(ans-1);
    }
}
