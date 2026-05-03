#include <list>
#include <functional>

using namespace std;

int apply_rules(int value, const list<function<int(int)>>& rules) {
    for (const auto& rule : rules) {
        value = rule(value);
    }
    return value;
}

void task13() {
    list<function<int(int)>> rules = {
        [](int x) { return x + 10; },
        [](int x) { return x * 2; },
        [](int x) { return x - 5; }
    };

    int result = apply_rules(5, rules);
}