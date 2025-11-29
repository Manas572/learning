// #include <iostream>
// using namespace std;
// class demo{
// public:
// int a,b,c;
// demo(){}
// demo operator-(){
//     demo temp;
// temp.a=-a;
// temp.b=-b;
// temp.c=-c;
// return temp;
// }
// demo(int x,int y,int z){
//     a=x;b=y;c=z;
// }
// };
// int main()
// {
//     demo f(f.a,3,5);
//     cout<< f.a<<" "<< f.b << " "<< f.c<<endl;
//    demo temp=-f;
//    cout<< temp.a<<" "<< temp.b << " "<< temp.c<<endl;
// return 0;
// }
// #include <iostream>
// using namespace std;
// class demo{
// public:
// int a,b,c;
// demo(){}
// friend demo operator-( demo l, demo f);
// demo(int x,int y,int z){
//     a=x;b=y;c=z;
// }
// };
// demo operator-( demo l, demo f){
//     demo temp;
// temp.a=f.a-l.a;
// temp.b=f.b-l.b;
// temp.c=f.c-l.c;
// return temp;
// }
// int main()
// {
//     demo f(f.a,3,9),l(4,6,8);
//    demo t = l-f;
//    cout<< t.a<<" "<< t.b << " "<< t.c<<endl;
// return 0;
// }
// #include <iostream>
// using namespace std;
// class demo{
// public:
// int a,b,c;
// demo(){}
// // void operator--(){
// //     a=a-f.a;
// //     b=b-f.a;
// //     c=c-f.a;
// // }
// friend void operator--(demo &f);
// demo(int x,int y,int z){
//     a=x;b=y;c=z;
// }
// };
// void operator--(demo &f){
//     f.a=f.a-f.a;
//     f.b=f.b-f.a;
//     f.c=f.c-f.a;
// }
// int main()
// {
//     demo f(f.a,3,9);
//     cout<< f.a<<" "<< f.b << " "<< f.c<<endl;
//     --f;
//    cout<< f.a<<" "<< f.b << " "<< f.c<<endl;
// return 0;
// }
// #include <iostream>
// using namespace std;
// class demo{
//     int f;
//     public:
//     void data(){
//         cout<< f<<endl;
//     }
//     demo(int x){
//         f=x;
//     }
   
//     demo operator=(demo m){
//          demo c(m.f); 
//          return c;
//     }
// };

// int main()
// {demo f(6);
//     demo c=f;
//     c.data();
// return 0;
// }
// #include <iostream>
// using namespace std;
// class demo{
// public:
// int a,b,c;
// demo(){}
// // void operator-=(demo f){
// //     a-=f.a;
// //     b-=f.b;
// //     c-=f.c;
// // }
// friend void operator-=(demo &m,demo &f);
// demo(int x,int y,int z){
//     a=x;b=y;c=z;
// }
// };
// void operator-=(demo &m,demo &f){
//     m.a-=f.a;
//     m.b-=f.b;
//     m.c-=f.c;
// }
// int main()
// {
//     demo f(5,3,9),m(3,5,7);
//     cout<< f.a<<" "<< f.b << " "<< f.c<<endl;
//     m-=f;
//    cout<< m.a<<" "<< m.b << " "<< m.c<<endl;
// return 0;
// }
// #include <iostream>
// using namespace std;
// class com{
//     int r,i;
//     public:
//     com(){
//         i=0;r=0;
//     }
//     com(int x,int y){
//         r=x;i=y;
//     }
//     void get(){
//         cout<< r<< "+ i"<< i<<endl;
//     }
//     // com operator+(com b){
//     //     com c;
//     //     c.r= r+b.r;
//     //     c.i= i+b.i;
//     //     return c;
//     // }
//     friend com operator+(com a, com b);
// };
// com operator+(com a,com b){
//     com c;
//     c.r= a.r+b.r;
//     c.i= a.i+b.i;
//     return c;
// }
// int main()
// {
//     com a(5,6),b(3,7);
//     com c=a+b;
//     c.get();
// return 0;
// }
#include <iostream>
using namespace std;
class demo {
    int x;
    public:
    demo(){}
    demo(int a) {
        x=a;
    }
    bool operator==(demo b){
        return(x == b.x);
    }
};
int main()
{demo a(78),b(78);
    cout<< (a==b) <<endl;
return 0;
}