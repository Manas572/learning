#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
class cal;
class point{
    int x,y;
    friend class cal;
    public:
    point (int ,int );
    void displaypoint(){
        cout << "Your point is "<<"(" << x << "," << y<<")" << endl;
        
    }
};
    point :: point(int a, int b){
        x=a;
        y=b;
    }
class cal{
    public:
    float distance(point a,point b){
        cout << fixed << setprecision(12) << sqrt((a.x-b.x)*(a.x-b.x)+(a.y-b.y)*(a.y-b.y)) << endl;
    }
};

int main()
{
    point a(1,1);
    a.displaypoint();
    point b = point(1,4);
    b.displaypoint();
     cal calculator;
    float dist = calculator.distance(a, b);
    cout << fixed << setprecision(12) << "Distance between points: " << dist << endl;
return 0;
}