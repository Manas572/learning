#include <iostream>
using namespace std;
int main()
{int n =4;
    for (int i = 0; i < n; i++)
    {
        for (int j = n-i-1; j >0; j--)
        {
            cout << " ";
        }
        cout << "*";
        for (int m = (2*i -1) ; m >0; m--)
        {
            cout << " ";
        }for (int k =0 ; k <1;k++){
            if ( i>0){
             cout << "*";
             }
        }
        
         cout << endl;
        
         

    }
    
return 0;
}