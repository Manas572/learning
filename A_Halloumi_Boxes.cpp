#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int k;
        cin>>k;
        vector<int> vec(n);
        vector<int> vec2(n);
        for(int i=0;i<n;i++) {
            cin>>vec[i];
            vec2[i]=vec[i];
        }
       sort(vec2.begin(),vec2.end());
         if(equal(vec.begin(), vec.end(), vec2.begin())) {
        cout << "YES" << endl;
    } else {
         if(k<2){
            cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
        }
    }
    }
return 0;
}