#include "D4.h"

D4::D4(int b1Val1,
    int d1Val,
    int b1Val2,
    int d2Val,
    int b2Val,
    int d3Val,
    int d4Val)
    : D1(b1Val1, d1Val),
    D3(b1Val2, d2Val, b2Val, d3Val),
    d4(d4Val) {
    cout << "Constructor D4\n";
}

D4::~D4() {
    cout << "Destructor D4\n";
}

void D4::show() {
    cout << "Class D4 | ";

    // ç D1
    cout << "D1::b1 = " << D1::b1 << ", ";
    cout << "d1 = " << d1 << ", ";

    // ç D3
    cout << "D2::b1 = " << D3::b1 << ", ";
    cout << "d2 = " << d2 << ", ";
    cout << "b2 = " << b2 << ", ";
    cout << "d3 = " << d3 << ", ";

    cout << "d4 = " << d4 << endl;
}