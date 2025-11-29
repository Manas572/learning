#include <bits/stdc++.h>
using namespace std;
int main()
{int t;
    cin>>t;
    while(t--){
        int n;
        int k;
        cin>>n>>k;
        vector<int> vec(n);
        bool b=false;
        for(int i=0;i<n;i++){
            cin>>vec[i];
            if(vec[i]==k){
                b=true;
            }
        }
if(b==true) cout<<"YES"<<endl;
else cout<<"NO"<<endl;
    }
return 0;
}