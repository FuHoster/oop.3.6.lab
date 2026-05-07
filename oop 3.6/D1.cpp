#include "D1.h"

D1::D1(int b1Value, int d1Value)
    : B1(b1Value), d1(d1Value) {
    cout << "Constructor D1\n";
}

D1::~D1() {
    cout << "Destructor D1\n";
}

void D1::show() {
    cout << "Class D1 | ";
    cout << "b1 = " << b1 << ", ";
    cout << "d1 = " << d1 << endl;
}