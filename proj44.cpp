#include <iostream>
using namespace std;
void rev(string &s,int i,int n){
if(i>=n){
    return;
}
swap(s[i],s[n]);
rev(s,i+1,n-1);
}
int main()
{  string s,t;
    cout <<"enter string"<<endl;
    cin>>s;
    t=s;
      cout <<s<<endl;
    int n = s.length()-1;
    rev(s,0,n);
    if(t==s){
        cout<< "palindrome"<<endl;
    }
    else{
        cout<< "not palindrome"<<endl;
    }
return 0;
}