#pragma once
#include "D2.h"
#include "B2.h"

class D3 : protected D2, protected B2 {
protected:
    int d3;

public:
    D3(int b1Value = 0,
        int d2Value = 0,
        int b2Value = 0,
        int d3Value = 0);

    ~D3();

    void show();
};