#include "B2.h"

B2::B2(int value) : b2(value) {
    cout << "Constructor B2\n";
}

B2::~B2() {
    cout << "Destructor B2\n";
}

void B2::show() {
    cout << "Class B2 | b2 = " << b2 << endl;
}