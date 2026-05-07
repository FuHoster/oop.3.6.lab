#pragma once
#include "B1.h"

class D2 : public B1 {
protected:
    int d2;

public:
    D2(int b1Value = 0, int d2Value = 0);
    ~D2();

    void show();
};