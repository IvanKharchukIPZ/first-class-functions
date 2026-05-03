#include <iostream>
#include <functional>

using namespace std;

int apply_func(function<int(int)> func, int x) {
    return func(x);
}

void task3() {
    cout << "Task 3 (square): " << apply_func([](int x) { return x * x; }, 4) << "\n";
    cout << "Task 3 (double): " << apply_func([](int x) { return x * 2; }, 4) << "\n";
}