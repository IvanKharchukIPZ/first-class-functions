#include <iostream>
#include <functional>

using namespace std;

int calculate(function<int(int, int)> operation, int a, int b) {
    return operation(a, b);
}

void task4() {
    auto add = [](int a, int b) { return a + b; };
    auto multiply = [](int a, int b) { return a * b; };
    auto subtract = [](int a, int b) { return a - b; };

    cout << "Task 4 (add): " << calculate(add, 10, 5) << "\n";
    cout << "Task 4 (multiply): " << calculate(multiply, 10, 5) << "\n";
}