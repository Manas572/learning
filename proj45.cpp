#include <iostream>
using namespace std;
int pow(int b,int p){
    if(p==0){
        return 1;
    }
    if(p==1){
        return  b;
    }
    if(p %2==0){
        return pow(b,p/2)*pow(b,p/2);
    }
    else if(p %2!=0){
         return b*pow(b,p/2)*pow(b,p/2);
    }
    
}
int main()
{int b,p;
cout<<"Enter base"<<endl;
cin>>b;
cout<<"Enter power"<<endl;
cin>>p;
cout <<pow(b,p)<<endl;
return 0;
}