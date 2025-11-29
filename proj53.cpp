#include <iostream>
using namespace std;

class MyClass {
    int value;

public:
    MyClass(int v = 0) : value(v) {}
    MyClass(double v) {
        value = static_cast<int>(v);
    }
    operator int() const {
        return value;
    }
    operator AnotherClass();
    void display() const {
        cout << "Value: " << value << endl;
    }
};

class AnotherClass {
    int data;

public:
    AnotherClass(int d = 0) : data(d) {}
    void show() const {
        cout << "Data: " << data << endl;
    }
    friend MyClass::operator AnotherClass();
};

MyClass::operator AnotherClass() {
    return AnotherClass(value);
}

int main() {
    MyClass obj1 = 5.5;
    obj1.display();
    int basicValue = obj1;
    cout << "Basic Value: " << basicValue << endl;
    AnotherClass obj2 = obj1;
    obj2.show();
    return 0;
}