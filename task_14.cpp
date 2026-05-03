#include <iostream>
#include <map>
#include <string>
#include <functional>

using namespace std;

void task14() {
    map<string, function<int(int, int)>> engine = {
        {"add", [](int a, int b) { return a + b; }},
        {"mul", [](int a, int b) { return a * b; }},
        {"square", [](int a, int b) { return a * a; }} 
    };

    cout << "Engine (add): " << engine["add"](10, 5) << "\n";
    cout << "Engine (mul): " << engine["mul"](10, 5) << "\n";
    cout << "Engine (square): " << engine["square"](10, 0) << "\n";
}