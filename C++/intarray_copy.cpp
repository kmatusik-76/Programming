#include <iostream>
#include <cstring>
#include <stdexcept>
using namespace std;

class IntArray{
    private:
        int *array_;
        int size_;
    public:
        IntArray(int n) {size_=n; array_ = new int[n];}
        ~IntArray() {delete[] array_;}
        IntArray(const IntArray& other) {
            array_ = new int[other.size_];
            memcpy(this->array_, other.array_, other.size_*sizeof(int));
        }
        IntArray& operator=(const IntArray& other) {
            if (this==&other) return *this;
            delete[] array_;
            array_ = new int[other.size_];
            for (int i = 0; i<other.size_; i++)
                array_[i] = other.array_[i];
            size_ = other.size_;
            return *this;
        }
        void set(size_t i, int val){
            if(i>=size_) 
                throw out_of_range("Poza zarkesem");
            array_[i]=val;
        }

        int get(size_t i) const{
            if(i>=size_)   
                throw out_of_range("Poza zakresem");
            return array_[i];
        }

        void print() const {
            for(int i=0; i<size_; i++) {
                cout<<array_[i]<<" ";
            }
            cout<<endl;
        }
};

int main() {
    try {
        IntArray t1(5);
        for(int i=0; i<5; i++) t1.set(i, i*10);
        t1.print();

        IntArray t2=t1;
        t2.set(0, 999); 
        cout<<"t1: "; t1.print();
        cout<<"t2: "; t2.print();

        IntArray t3(2);
        t3=t1;
        t1.set(4, 444); 
        cout<<"t1: "; t1.print();
        cout<<"t3: "; t3.print();

        t1.get(10); 

    } catch (const out_of_range& e) {
        cout<<"Blad: "<<e.what()<<endl;
    }

    return 0;
}