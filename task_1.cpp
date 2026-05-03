#include <iostream>
#include <functional>
using namespace std;

int square(int x) {
    return x * x;
}

void task1() {
    function<int(int)> f = square; 

    cout << "Task 1 result: " << f(5) << "\n";
}