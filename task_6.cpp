#include <iostream>
#include <functional>

using namespace std;

function<int(int)> multiplier(int n) {
    return [n](int x) { return x * n; };
}

void task6() {
    auto times3 = multiplier(3);
    cout << "Task 6 result: " << times3(5) << "\n";
}