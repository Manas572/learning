#include <iostream>
using namespace std;
class complex{
    int a,b;
    
    public: 
    void setdata(int a1 ,int a2){
        a = a1;
        b = a2;
    }
    void setdata_sum(complex o1 , complex o2){
        a= o1.a + o2.a;
         b  = o1.b + o2.b;
         }
    void print_num(){
        cout << "Your complex number is " << a << "+" << "i"<<b <<endl;
    }
    
    };
int main()
{
    complex c1,c2,c3;
    c1.setdata(2,3);
    c1.print_num();
     c2.setdata(5,6);
    c2.print_num();
    c3.setdata_sum(c1,c2);
    c3.print_num();
return 0;
}