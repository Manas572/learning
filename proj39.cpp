#include <iostream>
using namespace std;
bool issorted(int arr[],int n){
    bool ans=true;
   if (n ==0 || n==1)
   {
    return ans;
   }
   else if(arr[0]>arr[1]){
    ans= false;
    return ans;
   }
   else{
    bool ans1= issorted(arr+1,n-1);
    return ans1;
   }
   
}
int main()
{int arr[]={1,29,5,7,8};

int n=5;
bool ans =issorted(arr,n);
if(ans==true){
    cout << "sorted"<<endl;
}
else{
     cout << "not sorted"<<endl;
}
return 0;
}