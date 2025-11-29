#include <iostream>
using namespace std;
int main()
{int n=9,num = 1,t;
    for(int i =0;i<n/2+1;i++){
        t = num;
     if(i>0){
        for (int j =i; j>0;j--)
        {
            cout << " ";
        } }
        for(int j=5-i;j>0;j--){
            cout << t;
            cout << " ";
            t++;
        }
         num++;
         cout << endl;
         }
         int bnum =4,l;
         for(int i=0;i<n/2;i++){
            l= bnum;
            if(i<3){
                for (int j =3-i;j>0;j--)
                {
                    cout <<" ";
                }
            }
            for (int j =2+i;j>0;j--)
            {
                cout << l;
                cout << " ";
                l++;
            }
           bnum--;
           cout << endl; 
         }
return 0;
}