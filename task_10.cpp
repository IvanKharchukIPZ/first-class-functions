#include <list>
#include <functional>

using namespace std;

list<int> pipeline(list<int> data, const list<function<list<int>(const list<int>&)>>& steps) {
    for (const auto& step : steps) {
        data = step(data);
    }
    return data;
}

void task10() {
    list<function<list<int>(const list<int>&)>> steps = {
        [](const list<int>& x) { 
            list<int> res; 
            for(int i : x) if(i % 2 == 0) res.push_back(i); 
            return res; 
        },
        [](const list<int>& x) { 
            list<int> res; 
            for(int i : x) res.push_back(i * i); 
            return res; 
        }
    };

    list<int> result = pipeline({1, 2, 3, 4}, steps);
}