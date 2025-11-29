#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        vector<int> vec(n);
        for(int i=0;i<n;i++){
            cin>>vec[i];
        }
        int ans=INT_MIN;
        ans=max(ans,vec[0]-0);
        ans=max(ans,2*(x-vec[n-1]));
        for(int i=1;i<n;i++){
            ans=max(ans,vec[i]-vec[i-1]);
        }
        cout<<ans<<endl;
    }
return 0;
}