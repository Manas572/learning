#include <iostream>
using namespace std;
int main()
{int s=0 ,t, n;
    cout<<"enter number"<<endl;
cin>>n;
t=n;
while(n>0){
    int d;
    d= n%10;
    s= s+(d*d*d);
    n= n/10;
}
n=t;
if(n==s){
    cout<< "armstrong number "<<endl;
}
else{ cout<< "not a armstrong number "<<endl;
}
return 0;
}