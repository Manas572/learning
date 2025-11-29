#include <iostream>
using namespace std;
void swappointer(int *num1,int *num2){
     int p;
     p=*num1;
*num1 = *num2;
*num2 = p;
cout << " number 1 is " << *num1 <<endl;
     cout << " number 2 is " << *num2 <<endl;
     }
int main()
{ int num1,num2;
 cout << "Enter number 1" << endl;
     cin >> num1;
      cout << "Enter number 2" << endl;
     cin >> num2;
     cout << " number 1 is" << num1 <<endl;
     cout << " number 2 is" << num2 <<endl;
     int *p{nullptr};
 swappointer(&num1,&num2);
return 0;
}