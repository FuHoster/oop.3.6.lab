#include "D3.h"

D3::D3(int b1Value,
    int d2Value,
    int b2Value,
    int d3Value)
    : D2(b1Value, d2Value),
    B2(b2Value),
    d3(d3Value) {
    cout << "Constructor D3\n";
}

D3::~D3() {
    cout << "Destructor D3\n";
}

void D3::show() {
    cout << "Class D3 | ";
    cout << "b1 = " << b1 << ", ";
    cout << "d2 = " << d2 << ", ";
    cout << "b2 = " << b2 << ", ";
    cout << "d3 = " << d3 << endl;
}