#include <iostream>
#include <thread>
#include <vector>
#include <fstream>
#include <string>
#include <mutex>

using namespace std;

mutex coutMutex;

bool isPrime(int n) {
    if (n<=1) return false;
    if (n==2) return true;
    if (n%2==0) return false;
    for (int i=3; i*i<=n; i+=2) {
        if (n%i==0) return false;
    }
    return true;
}

void findPrimesInRange(int start, int end, const string& filename) {
    {
        lock_guard<mutex> lock(coutMutex);
        cout<<"Rozpoczeto zakres: "<<start<<"-"<<end<<endl;
    }
    ofstream out(filename);
    if (out.is_open()) {
        for (int i=start; i<=end; ++i) {
            if (isPrime(i)) {
                out<<i<<"\n";
            }
        }
        out.close();
    }
    {
        lock_guard<mutex> lock(coutMutex);
        cout<<"Zakonczono zakres: "<<start<<"-"<<end<<endl;
    }
}

int main() {
    int maxNumber=10000;
    int numThreads=4;
    int rangeSize=maxNumber/numThreads; 

    vector<thread> threads;

    for (int i=0; i<numThreads; ++i) {
        int start=i*rangeSize+1;
        int end=(i==numThreads-1) ? maxNumber : (i+1)*rangeSize;
        string filename="primes_range_"+to_string(start)+"_"+to_string(end)+".txt";
        threads.push_back(thread(findPrimesInRange, start, end, filename));
    }

    for (auto& t : threads) {
        t.join();
}