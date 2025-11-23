#include <iostream>
#include "complex.h"
#include "Windows.h"
using namespace std;

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    money m;

    m.Read();
    m.summa();
    m.Display();

    system("pause");
    return 0;
}
