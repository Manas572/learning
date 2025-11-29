// decimal to octal
#include <iostream>
using namespace std;
int main()
{int num=0,d=0, t = 0,m =0,l=0,on =0;
cout << "Enter decimal number :"<< endl;
cin >> num;
l = num;
while(num > 0){
   t = l%8;
   m = m * 10 + t;
   l = l /8;
    num = num /10;
}
while(m>0){
    d= m%10;
    on = on *10+d;
    m= m/10;
}
cout << "Octal number corresaponding to decimal number :"<< on <<endl;
return 0;
}