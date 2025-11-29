#include <iostream>
#define PI 3.14
using namespace std;
class shape{
    public:
    virtual double area()=0;
};
class rectangle:public shape{
int l,b;
public:
rectangle(int l,int b){
    this->l=l;
    this->b=b;
}
double area(){
    return l*b;
}
};
class circle:public shape{
int r;
public:
circle(int r){
    this->r=r;
}
double area(){
    return PI*r*r;
}
};
int main(){
    shape *s[2];
    rectangle r(5,10);
    circle c(5);
    s[0]=&r;
    s[1]=&c;
   cout<< s[0]->area()<<endl;
   cout<< s[1]->area()<<endl;
return 0;
}