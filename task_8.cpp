#include <iostream>
#include <map>
#include <string>
#include <functional>

using namespace std;

void task8() {
    map<string, function<int(int, int)>> operations = {
        {"+", [](int a, int b) { return a + b; }},
        {"-", [](int a, int b) { return a - b; }},
        {"*", [](int a, int b) { return a * b; }},
        {"/", [](int a, int b) { return a / b; }}
    };

    cout << "Task 8 result: " << operations["+"](2, 3) << "\n";
}