#include <bits/stdc++.h>
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define scan(x) cin >> x
#define print(x) cout << x << '\n'
#define ll long long
#define vin(v, n) for (ll i = 0; i < n; ++i) cin >> v[i]
#define vout(v) for (auto &x : v) cout << x << ' '; cout << '\n'
#define all(x) x.begin(), x.end()
#define sortv(v) sort(v.begin(), v.end())
#define rep(i, a, b) for (ll i = a; i < b; ++i)
#define rev(i, a, b) for (ll i = a; i >= b; --i)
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

// aane wala el chota to nhi hai ascending order
bool fun1(vector<ll> &vec){
    ll n1=vec.size();
    stack<ll> st;
    st.push(vec[0]);
    rep(i,1,n1){
        if(vec[i]<st.top()){
            return false;
        }
        st.push(vec[i]);
    }
    return true;
}

//aane wala el bada to nhi hai descending order
bool fun2(vector<ll> &vec){
    ll n1=vec.size();
    stack<ll> st;
    st.push(vec[0]);
    rep(i,1,n1){
        if(vec[i]>st.top()){
            return false;
        }
        st.push(vec[i]);
    }
    return true;
}

// if already any abs(vec[i]-vec[i+1])<2
bool fun3(vector<ll> &vec){
    ll n1=vec.size();
    stack<ll> st;
    st.push(vec[0]);
    rep(i,1,n1){
       if(abs(vec[i]-st.top())<2){
        return true;
       }
        st.push(vec[i]);
    }
    return false;
}
int main()
{
    fast_io;
    ll t;
    cin>>t;
    while (t--)
    {
        ll n;
        cin>>n;
        vector<ll> vec(n);
        vin(vec,n);
        if(n<2){
            print(-1);
        }
        else if(n==2){
            if(vec[0]==vec[1] || abs(vec[0]-vec[1])<2){
                print(0);
            }else{
                print(-1);
            }
        }
        else{
            if(fun1(vec) || fun2(vec)){
                if(fun3(vec)){
                    print(0);
                }else{
                    print(-1);
                }
            }else{
                if(fun3(vec)){
                    print(0);
                }else{
                    print(1);
                }
            }
        }


    }   
return 0;
}



