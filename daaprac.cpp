#include <iostream>
#include <vector>

#define vout(v) for (auto &x : v) cout << x << ' '; cout << '\n'
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int arr[n];
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        vector<int>ans;
        ans.push_back(1);
        int b=1;
        if(n>1){
            for(int i=1;i<n;i++){
                int a=-1;
                a=arr[i]-arr[i-1]-1;
                if(a==0){
                    ans.push_back(ans.back());
                }
                else{
                    for(int i=0;i<a;i++){
                        ans.push_back(ans.back()+1);
                    }
                }
            }
        }
        vout(ans);
    }
}