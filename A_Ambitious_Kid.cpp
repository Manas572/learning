#include <bits/stdc++.h>
using namespace std;
int main()
{int n;
    cin>>n;
    vector<int>vec(n),dif;
    for(int i=0;i<n;i++){
        cin>>vec[i];
        dif.push_back(abs(0-vec[i]));
    }
    auto min_it = std::min_element(dif.begin(), dif.end());
    cout<<*min_it<<endl;
return 0;
}