#include <bits/stdc++.h>
using namespace std;
bool fun(vector<int> vec){
    int n=vec.size();
    for(int i=0;i<n;i++){
        int x=vec[i];
        for(int j=i+1;j<n;j++){
            if(vec[j]==x){
                return true;
            }
        }
    }
    return false;
}
bool fun2(vector<int> vec){
    sort(vec.begin(),vec.end());
    int n=vec.size();
    for(int i=0;i<n;i++){
        if(i!=n-1 && vec[i]==vec[i+1]){
            return true;
        }
    }
    return false;
}
bool fun3(vector<int> vec){
    unordered_map<int,int>umap;
    int n=vec.size();
    for(int i=0;i<n;i++){
        umap[vec[i]]++;
        if(umap[vec[i]]>1){
            return true;
        }
    }
    return false;
}
int main()
{
return 0;
}