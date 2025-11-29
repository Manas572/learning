#include <iostream>
using namespace std;
bool bs(int arr[],int s,int e, int k){
 
    if(s>e){
        return false;
    }
       int m= s+(e-s)/2;
    if(arr[m]==k){
        return true;
    }
    else if(arr[m]<k){
        bool rp=bs(arr,m+1,e,k);
        return rp;
    }
     else if(arr[m]>k){
        bool rp=bs(arr,s,m-1,k);
        return rp;
    }
}
int main()
{int n,k,s=0,e;
cout<<"Enter size of arr"<<endl;
cin>>n;
int *arr=new int[n];
e=n-1;
for(int i=0;i<n;i++){
    cout << "value at "<<i<<endl;
    cin>>arr[i];
}
cout<<"Enter key "<<endl;
cin>>k;
bool f=bs(arr,s,e,k);
if(f== true){
    cout << "found"<<endl;
}
else{
     cout << "not found"<<endl;
}
delete []arr;
return 0;
}