#include "complex.h"
#include <iostream>
using namespace std;

bool money::isValidNominal(int n) {
    return n == 1 || n == 2 || n == 5 || n == 10 ||
        n == 20 || n == 50 || n == 100 || n == 500 || n == 1000;
}

money& money::Init(int f, int s) {
    if (!isValidNominal(f) || s <= 0) {
        first = 0;
        second = 0;
        sum = 0;
        return *this;
    }
    first = f;
    second = s;
    return *this;
}

void money::Read() {
    cout << "Введіть номінал купюри (1,2,5,10,20,50,100,500,1000): ";
    cin >> first;

    cout << "Введіть кількість купюр: ";
    cin >> second;

    Init(first, second);
}

money& money::summa() {
    sum = first * second;
    return *this;
}

void money::Display() {
    cout << "Номінал: " << first << " грн" << endl;
    cout << "Кількість: " << second << " шт" << endl;
    cout << "Загальна сума: " << sum << " грн" << endl;
}
