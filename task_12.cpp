#include <list>
#include <functional>

using namespace std;

list<double> process_transactions(const list<double>& txs, 
                                  function<double(double)> apply_discount, 
                                  function<double(double)> apply_tax) {
    list<double> result;
    for (double tx : txs) {
        double discounted = apply_discount(tx);
        double final_price = apply_tax(discounted);
        result.push_back(final_price);
    }
    return result;
}

void task12() {
    list<double> transactions = {100, 200, 300};
    auto discount = [](double amount) { return amount * 0.9; };
    auto tax = [](double amount) { return amount * 1.2; };

    list<double> processed = process_transactions(transactions, discount, tax);
}