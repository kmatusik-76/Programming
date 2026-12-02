#include <iostream>
#include <cmath>
using namespace std;

class Triangle{
    private:
        double a;
        double b;
        double c;
    public:
        Triangle(double x, double y, double z);
        void print();
        friend double area(const Triangle& obj);
};

Triangle::Triangle(double x, double y, double z){
    if (x>0) a=x;
    else a=0;
    if (y>0) b=y;
    else b=0;
    if (z>0) c=z;
    else c=0;
}

void Triangle::print() {
    cout<<a<<" "<<b<<" "<<c<<endl;
}

double area(const Triangle& obj) {
    if (obj.a==0||obj.b==0||obj.c==0) return 0;
    double s = (obj.a+obj.b+obj.c)/2;
    return sqrt(s*(s-obj.a)*(s-obj.b)*(s-obj.c));
}

int main() {
    Triangle tab[3]={{5,6,7}, {7,8,10}, {10,11,12}};
    for (auto& elem : tab){
        elem.print();
        cout<<area(elem)<<endl;
    }
}
