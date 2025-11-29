#include <bits/stdc++.h>
using namespace std;
bool fun(string s1,string s2){
    bool b = false;
for (int i = 0; i <= (int)s1.size() - (int)s2.size(); i++) {
    int j;
    for (j = 0; j < (int)s2.size(); j++) {
        if (s1[i + j] != s2[j]) {
            break;
        }
    }
    if (j == (int)s2.size()) {
        b = true;
        break;  
    }
}
 return b;
}
int main()
{int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        string s1,s2;
        cin>>s1>>s2;
        int c=0;
        while(s1.size()<s2.size()){
            s1+=s1;
            c+=1;
        }
        if(fun(s1,s2)){
            cout<<c<<endl;
        }
        else{
            s1+=s1;
            c+=1;
              if(fun(s1,s2)){
            cout<<c<<endl;
        }
        else{
            cout<<-1<<endl;
        }
        }

    }
return 0;
}