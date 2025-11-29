#include <iostream>
#include <limits.h>
using namespace std;
int main()
{int m = INT_MIN;
    int arr[3][4];
    int arr1[3];
    for (int rows = 0; rows < 3; rows++)
    {
        for (int col = 0; col < 4; col++)
        {
            cout << "enter value at index "<< rows << ","<< col <<endl;
            cin >> arr[rows][col];
        }
        
    }
     for (int rows = 0; rows < 3; rows++)
    {int sum =0;
        for (int col = 0; col < 4; col++)
        {
            sum+= arr[rows][col];
        }
           cout << "sum of row"<< rows << "is"<< sum <<endl; 
           arr1[rows]= sum;
    }
      int z=0;
    for (int rows = 0; rows < 3; rows++)
    {
       z= max(arr1[rows],m);
    }
       cout << "max of row sum "<< z;

      for (int col = 0; col < 4; col++){
        if(col%2== 0){
             for (int rows = 0; rows < 3; rows++){
                cout << "value at "<< rows<< " "<<col <<"is "<<arr[rows][col]<<endl;
             }}
             else{
                for (int rows = 2; rows >=0; rows--){
                cout << "value at "<< rows<<" "<<col <<"is "<<arr[rows][col]<<endl;
                }

             }
        
      }  
return 0;
}