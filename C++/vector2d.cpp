#include <iostream>
#include <cmath>
using namespace std;

class Vector2D {
    private:
        double x_;
        double y_;
    public:
        Vector2D& setX(double val) {this->x_ = val; return *this;}
        Vector2D& setY(double val) {this->y_ = val; return *this;}
        double length() {return sqrt(pow(x_,2) + pow(y_,2));}
        void normalize() {
            double len=this->length();
            if(len>0) {
                x_=x_/len;
                y_=y_/len;
            }
        }
        void print() {
            cout<<"Wspolrzedna x: "<<x_<<endl;
            cout<<"Wspolrzedna y: "<<y_<<endl;
        }

};

int main() {
    Vector2D v;
    v.setX(3.0).setY(4.0);
    cout<<"Poczatkowy ";
    v.print();
    cout<<"Dlugosc: "<<v.length()<<endl;
    v.normalize();
    cout<<"Po normalizacji: "<<endl;
    v.print();
    cout<<"Nowa dlugosc: "<<v.length()<<endl;
    return 0;
}