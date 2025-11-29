#include <iostream>
using namespace std;
int swapref(int &a,int &b){
       int t;
       t=a;
       a=b;
       b=t;
return 0;

}

void swap(){
       int num1,num2;
       cout << "Enter num1 "<<endl;
       cin >> num1;
      
       cout << "Enter num2 "<<endl;
         cin >> num2;
         swapref(num1,num2);
         cout << "after swapping" <<endl;
         cout << "value of num1"<< num1<<endl;
         cout << "value of num2"<< num2;

}

int main()
{
       swap();
return 0;
}