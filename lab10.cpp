#include <iostream>
using namespace std;

struct Faculty {
    string name;
    int debts;
};

int main() {
    int n;
    cout << "Enter number of faculties: ";
    cin >> n;

    Faculty f[100]; // або можна задати максимальний розмір

    for (int i = 0; i < n; i++) {
        cout << "Enter name: ";
        cin >> f[i].name;
        cout << "Enter debts: ";
        cin >> f[i].debts;
    }

    cout << "\nAll faculties:\n";
    for (int i = 0; i < n; i++) {
        cout << f[i].name << " " << f[i].debts << endl;
    }

    int max = 0, min = 0;

    for (int i = 1; i < n; i++) {
        if (f[i].debts > f[max].debts) max = i;
        if (f[i].debts < f[min].debts) min = i;
    }

    cout << "\nMax debts:\n";
    cout << f[max].name << " " << f[max].debts << endl;

    cout << "\nMin debts:\n";
    cout << f[min].name << " " << f[min].debts << endl;
}
