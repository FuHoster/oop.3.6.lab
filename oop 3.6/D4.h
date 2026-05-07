#pragma once
#include "D1.h"
#include "D3.h"

class D4 : public D1, public D3 {
private:
    int d4;

public:
    D4(int b1Val1 = 0,
        int d1Val = 0,
        int b1Val2 = 0,
        int d2Val = 0,
        int b2Val = 0,
        int d3Val = 0,
        int d4Val = 0);

    ~D4();

    void show();
};