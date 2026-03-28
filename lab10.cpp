#include <iostream>
#include <list>
#include <string>
#include <algorithm>
using namespace std;

struct Faculty {
    string name;
    int debt;
};

int main() {
    list<Faculty> faculties = {
        {"Faculty of Computer Science", 12},
        {"Faculty of Mathematics", 5},
        {"Faculty of Physics", 20},
        {"Faculty of Economics", 8},
        {"Faculty of Law", 3}
    };

    cout << "All faculties:\n";
    for (const auto& f : faculties)
        cout << f.name << " - " << f.debt << " debts\n";

    auto maxIt = max_element(faculties.begin(), faculties.end(),
        [](const Faculty& a, const Faculty& b) { return a.debt < b.debt; });
    auto minIt = min_element(faculties.begin(), faculties.end(),
        [](const Faculty& a, const Faculty& b) { return a.debt < b.debt; });

    cout << "\nMax debt: " << maxIt->name << " - " << maxIt->debt << " debts\n";
    cout << "Min debt: " << minIt->name << " - " << minIt->debt << " debts\n";
}