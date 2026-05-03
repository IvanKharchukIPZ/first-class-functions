#include <list>
#include <functional>
#include <iostream>

using namespace std;

void process(const list<int>& data, function<void(int)> func) {
    for (int item : data) {
        func(item);
    }
}

void task11() {
    list<int> numbers = {1, 2, 3, 4, 5};
    process(numbers, [](int x) { cout << "Processing: " << x << "\n"; });
}