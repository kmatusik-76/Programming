#include <variant>
#include <vector>
#include <string>
#include <iostream>
#include <initializer_list>
#include <type_traits>

using namespace std;

class DataAggregator {
    private:
        vector<variant<int, float, string>> data;

    public:
        void addData(const initializer_list<variant<int, float, string>>& values);
        void addData(const variant<int, float, string>& value);
        void print() const;
        float sumNumeric() const;
};

void DataAggregator::addData(const initializer_list<variant<int, float, string>>& values) {
    for (const auto& val : values) {
        data.push_back(val);
    }
}

void DataAggregator::addData(const variant<int, float, string>& value) {
    data.push_back(value);
}

void DataAggregator::print() const {
    cout<<"Zawartosc: "<<endl;
    for (const auto& val : data) {
        visit([](const auto& arg) {
            cout<<"Wartosc: "<<arg<<endl;
        }, val);
    }
}

float DataAggregator::sumNumeric() const {
    float totalSum=0.0f;
    for (const auto& val : data) {
        totalSum+=visit([](const auto& arg) -> float {
            using T=decay_t<decltype(arg)>;
            if constexpr (is_same_v<T, int> || is_same_v<T, float>) {
                return static_cast<float>(arg); 
            } else {
                return 0.0f; 
            }
        }, val);
    }
    return totalSum;
}

int main() {
    DataAggregator aggregator;

    aggregator.addData({10, 3.14f, "AGH", 20, 2.5f, "Cybersecurity"});
    aggregator.addData("Test pojedynczego stringa");
    aggregator.addData(50);
    aggregator.print();

    float total=aggregator.sumNumeric();
    cout<<"Suma elementow numerycznych: "<<total<<endl;

    return 0;
}