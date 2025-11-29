#include <iostream>
using namespace std;
int main()
{int n =8;
    int arr[n] ={1,2,3,4,5,6,7,8};
    for (int i = 0; i < n; i++)
    {
        cout << arr[i]  << endl;
    }
    
    for (int i = 0; i <= n/2; i++)
    {int t;
        t=arr[i];
        arr[i]= arr[n-i-1];
        arr[n-i-1]= t;
    }
    for (int i = 0; i < n; i++)
    {
        cout << arr[i]  << endl;
    }

return 0;
}