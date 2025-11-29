#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int c=0,c2=0;
        bool b=false;
        for(int i=0;i<s.size();i++){
            if(s[i]=='.'){
                c+=1;
                c2+=1;
                if(c==3) b=true;
            }
            else{
                c=0;
            }
        }
        if(b) cout<<2<<endl;
        else cout<<c2<<endl;
    }
    
return 0;
}