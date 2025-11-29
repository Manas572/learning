#include <iostream>
using namespace std;
int main()
{int n = 7;
//top
for (int i = 0; i < n/2+1; i++){
    for (int j = 3-i;j>0;j--)
    {
        cout << " ";
    }
    cout << "*";
    if(i>0){
        for (int j = 2*i-1;j>0;j--)
        {
            cout << " ";
        }
       cout << "*"; 
    }
    cout << endl;    
}
// bottom
for (int i = 0; i < n/2 ; i++){
    for (int j = i+1;j>0;j--)
    {
        cout << " ";
    }
    cout << "*";
    if(i<2){
        for (int j = 3 - 2*i;j > 0; j --)
        {
          cout << " ";
        }
       cout << "*";
    }
    cout << endl;
    
}


return 0;
}