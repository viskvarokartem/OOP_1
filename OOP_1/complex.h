#pragma once
#include <iostream>

struct money {
private:
    int first = 0;
    int second = 0;
    int sum = 0;

    bool isValidNominal(int n);

public:
    money& Init(int f, int s);
    void Read();
    money& summa();
    void Display();
};
