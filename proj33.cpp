#include <iostream>
using namespace std;
int main()
{int n =7;
char c='A';
for (int i = 0; i < n; i++)
{
    cout<< c;
    c++;
}
char d= (char)65+n-2;
for (int i = 0; i < n-1; i++)
{
    cout<< d;
    d--;
}
cout << endl;
for (int i = 0; i <n-1;i++)
{char e ='A';
   for (int j = n-1-i; j>0;j--)
   {
    cout<< e;
    e++;
   }
   for(int j = 2*i+1;j>0; j--){
    cout << " ";
   }
   e = e-1;
    for (int j = n-1-i; j>0;j--)
   {
    cout<< e;
    e--;
   }
    cout << endl;
}
return 0;
}