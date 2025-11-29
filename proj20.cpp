#include <iostream>
using namespace std;
template <class T>
void func(T a, T b){
 cout << a << "," << b;   
}
int main()
{
    func(10,20);
    func("manas","naincy");
return 0;
}