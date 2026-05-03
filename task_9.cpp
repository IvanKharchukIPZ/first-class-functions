#include <list>
#include <map>
#include <string>
#include <functional>

using namespace std;

list<int> sort_asc(list<int> data) {
    data.sort();
    return data;
}

list<int> sort_desc(list<int> data) {
    data.sort(greater<int>());
    return data;
}

void task9() {
    map<string, function<list<int>(list<int>)>> strategies = {
        {"asc", sort_asc},
        {"desc", sort_desc}
    };

    list<int> data = {3, 1, 4, 2};
    list<int> sorted = strategies["desc"](data);
}