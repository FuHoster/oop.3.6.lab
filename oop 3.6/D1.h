#pragma once
#include "B1.h"

class D1 : protected B1 {
protected:
    int d1;

public:
    D1(int b1Value = 0, int d1Value = 0);
    ~D1();

    void show();
};