#include <iostream>
using namespace std;
int main()
{int n =8;
    for (int i = 0; i < n/2; i++)
{for (int j = i+1; j>0;j--)
{
    cout << "*";
}

    for (int j = 6-2*i;j >0;j--)
    {
        cout << " ";
    }
    for (int j = i+1; j>0;j--)
{
    cout << "*";
}
cout << endl;
}
for (int i = 0; i < n/2; i++)
{
 for (int j=4-i;j>0;j--)
 {
  cout << "*";
 }
 if (i >0){
    for (int j = 2*i;j>0;j--)
    {
     cout << " ";
    } 
 }
 for (int j=4-i;j>0;j--)
 {
  cout << "*";
 }
 cout << endl;
}

return 0;
}