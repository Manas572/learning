#include <iostream>
using namespace std;
int main()
{int x=0,num =0, digit =0, rev = 0;
        bool cond;
        cout << "Enter value of x";
        cin >> x;
        num = x;
        while(num > 0){
            digit = num %10;
            num = num /10;
            rev = rev * 10 + digit;
        }
        if (rev == x){
            cond = true;
        }
        else{
            cond = false;
        };
        cout << boolalpha << cond;
        return 0;}