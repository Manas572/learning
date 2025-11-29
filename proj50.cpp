#include <iostream>
using namespace std;

class Room {
    int l, b, h;

public:
    Room(int x, int y, int z) {
        l = x;
        b = y;
        h = z;
    }

    int volume() {
        return l * b * h;
    }

    int area() {
        return 2 * (l * b + b * h + h * l);
    }
    void modifyDimensions(int &x, int &y, int &z) {
        l = x += 10;
        b = y += 10;
        h = z += 10;
    }
};

void callByValue(int a, int b, int c) {
    a += 10;
    b += 10;
    c += 10;
}

void callByReference(int &a, int &b, int &c) {
    a += 10;
    b += 10;
    c += 10;
    cout << "Inside callByReference function: a = " << a << ", b = " << b << ", c = " << c << endl;
}

int main() {
    Room r(10, 20, 30);
    cout << "Before callByValue function: Area = " << r.area() << ", Volume = " << r.volume() << endl;
    int x = 10, y = 20, z = 30;
    callByValue(x, y, z);
    cout << "After callByValue function: x = " << x << ", y = " << y << ", z = " << z << endl;

    cout << "Before callByReference function: x = " << x << ", y = " << y << ", z = " << z << endl;
    callByReference(x, y, z);
    cout << "After callByReference function: x = " << x << ", y = " << y << ", z = " << z << endl;
    r.modifyDimensions(x, y, z);
    cout << "After modifying room dimensions: Area = " << r.area() << ", Volume = " << r.volume() << endl;

    return 0;
}
