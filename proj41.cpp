#include <iostream>
using namespace std;
bool ls(int arr[],int n ,int k){
    bool a;
if(n==0){
    a=false;
    return a;
}
if(arr[0]==k){
    a=true;
    return a;
}
else{
    bool b= ls(arr+1,n-1,k);
    return b;
}
}
int main()
{int n=0,key;
cout << "enter size of arr"<<endl;
cin>>n;
int *arr= new int[n];
for(int i=0;i<n;i++){
    cout << "value at "<<i<<endl;
    cin>>arr[i];
}
cout <<"target"<<endl;
cin>>key;
cout <<ls(arr,n,key);
delete []arr;
return 0;
}