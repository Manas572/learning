#include <iostream>
#include <cmath>
using namespace std;
int main()
{int num =0, t=0, m=0, d=0,n=0;
cout << "Enter Octal number :"<<endl;
cin >> num;
while(num > 0){
    d = num %10;
    t += d*pow(8,n);
    num = num/10;
    n++;
}
cout << "Decimal number corresponding to octal number:"<< t<< endl;
return 0;
}