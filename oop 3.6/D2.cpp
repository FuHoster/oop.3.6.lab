#include "D2.h"

D2::D2(int b1Value, int d2Value)
    : B1(b1Value), d2(d2Value) {
    cout << "Constructor D2\n";
}

D2::~D2() {
    cout << "Destructor D2\n";
}

void D2::show() {
    cout << "Class D2 | ";
    cout << "b1 = " << b1 << ", ";
    cout << "d2 = " << d2 << endl;
}