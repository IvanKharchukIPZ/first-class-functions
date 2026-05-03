#include <iostream>
#include <list>
#include <functional>

using namespace std;

list<int> map_custom(function<int(int)> func, const list<int>& data) {
    list<int> result;
    for (int item : data) {
        result.push_back(func(item));
    }
    return result;
}

void task5() {
    list<int> data = {1, 2, 3};
    list<int> mapped = map_custom([](int x) { return x * x; }, data);
}