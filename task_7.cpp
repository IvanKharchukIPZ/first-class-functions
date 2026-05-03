#include <iostream>
#include <functional>

using namespace std;

function<int(int)> make_adder(int n) {
    return [n](int x) { return x + n; };
}

void task7() {
    auto add10 = make_adder(10);
    cout << "Task 7 result: " << add10(5) << "\n"; 
}