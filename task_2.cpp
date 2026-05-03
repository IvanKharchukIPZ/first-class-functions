#include <iostream>
#include <list>
#include <functional>
using namespace std;

int add_one(int x) { return x + 1; }
int double_val(int x) { return x * 2; }
int square_val(int x) { return x * x; }

void task2() {
    list<function<int(int)>> operations = {add_one, double_val, square_val};
    int number = 10;

    cout << "Task 2 results:\n";
    for (const auto& op : operations) {
        cout << op(number) << "\n"; 
    }
}