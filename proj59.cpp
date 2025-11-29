#include <iostream>
#include <exception>
#include <stdexcept>
using namespace std;
class complex{
float r,i;
public:
complex(){
}
complex(float a, float b){
    r=a;
    i=b;
}
friend complex operator+(complex c1,complex c2);
friend complex operator-(complex c1,complex c2);
friend complex operator*(complex c1,complex c2);
friend complex operator/(complex c1,complex c2);
friend complex operator~(complex c1);
void display(){
    cout<< r << "+ i "<< i <<endl;
}
};
complex operator+(complex c1,complex c2){
    complex result(c1.r+c2.r,c1.i+c2.i);
    return result;
}
complex operator-(complex c1,complex c2){
    complex result(c1.r-c2.r,c1.i-c2.i);
    return result;
}
complex operator*(complex c1,complex c2){
    complex result((c1.r*c2.r)-(c1.i*c2.i),(c1.r*c2.i)+(c1.i*c2.r));
    return result;
}
complex operator~(complex c1){
     complex ans(c1.r,-c1.i);
     return ans;
}
complex operator/(complex c1,complex c2){
    if(c2.r==0 && c2.i==0){
        throw runtime_error("Division by zero is not allowed."); // Use runtime_error with a message
    }
    complex c3= ~c2;
    complex c4= c1*c3;
    complex c5=c2*c3;
    complex result(c4.r/c5.r,c4.i/c5.r);
    return result;
}
int main() {
    complex c1(4, 3);
    complex c2(1, -2);
    
    cout << "Complex Number 1: ";
    c1.display();
    cout << "Complex Number 2: ";
    c2.display();
    
    complex add = c1 + c2;
    cout << "\nAddition: ";
    add.display();
    
    complex sub = c1 - c2;
    cout << "Subtraction: ";
    sub.display();
    
    complex mul = c1 * c2;
    cout << "Multiplication: ";
    mul.display();
    
    try {
        complex div = c1 / c2;
        cout << "Division: ";
        div.display();
    } catch (exception &e) {
        cout << "Exception: " << e.what() << endl;
    }

    complex conj = ~c1;
    cout << "Conjugate of c1: ";
    conj.display();

    return 0;
}
