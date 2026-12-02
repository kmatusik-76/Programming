#include <iostream>
using namespace std;

class Box {
private:
    double width_, height_, depth_;
public:
    Box(double w, double h, double d) : width_(w), height_(h), depth_(d) {}
    void print() const {
        cout<<"Wymiary: "<<width_<<" x "<<height_<<" x "<<depth_<<endl;
        cout<<"Objetosc: "<<width_*height_*depth_<<endl;
    }
    friend const Box& compareVolume(const Box& b1, const Box& b2);
};

const Box& compareVolume(const Box& b1, const Box& b2) {
    double b1_volume=b1.width_*b1.height_*b1.depth_;
    double b2_volume=b2.width_*b2.height_*b2.depth_;
    if(b1_volume>=b2_volume) return b1;
    else return b2;
}

int main() {
    Box box1(2.0, 3.0, 4.0); 
    Box box2(5.0, 2.0, 1.0); 
    Box box3(3.0, 3.0, 3.0); 
 
    cout<<"Porownanie box1 i box2:"<<endl;
    const Box& winner1=compareVolume(box1, box2);
    winner1.print();

    cout<<"Porownanie box1 i box3:"<<endl;
    const Box& winner2=compareVolume(box1, box3);
    winner2.print();

    cout<<"Najwieksze z calej trojki:"<<endl;
    compareVolume(compareVolume(box1, box2), box3).print();

    return 0;
}