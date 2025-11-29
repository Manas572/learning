#include <iostream>
using namespace std;
int main()
{int n =4;
    for (int i = 0; i < n; i++)
    { int num {1};
      for (int j =0; j < n-i-1; j++){
        cout << " ";
      }
      for (int m =1; m<(i+2);m++){
       // cout << num;
       cout << m;
       // num ++;
      }
      for (int m = i; m >0 ; m--)
      {
        cout << m;
      }
      
      cout << endl;
    }
    
return 0;
}
