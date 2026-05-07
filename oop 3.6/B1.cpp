#include "B1.h"

B1::B1(int value) : b1(value) {
    cout << "Constructor B1\n";
}

B1::~B1() {
    cout << "Destructor B1\n";
}

void B1::show() {
    cout << "Class B1 | b1 = " << b1 << endl;
}