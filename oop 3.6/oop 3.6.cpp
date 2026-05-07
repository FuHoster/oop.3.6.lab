#include <iostream>
#include "B1.h"
#include "D1.h"
#include "D2.h"
#include "B2.h"
#include "D3.h"
#include "D4.h"

using namespace std;

int main() {

    cout << "===== B1 =====\n";
    B1 objB1(10);
    cout << "Size B1 = " << sizeof(objB1) << endl;
    objB1.show();

    cout << "\n===== D1 =====\n";
    D1 objD1(20, 30);
    cout << "Size D1 = " << sizeof(objD1) << endl;
    objD1.show();

    cout << "\n===== D2 =====\n";
    D2 objD2(40, 50);
    cout << "Size D2 = " << sizeof(objD2) << endl;
    objD2.show();

    cout << "\n===== B2 =====\n";
    B2 objB2(60);
    cout << "Size B2 = " << sizeof(objB2) << endl;
    objB2.show();

    cout << "\n===== D3 =====\n";
    D3 objD3(70, 80, 90, 100);
    cout << "Size D3 = " << sizeof(objD3) << endl;
    objD3.show();

    cout << "\n===== D4 =====\n";
    D4 objD4(1, 2, 3, 4, 5, 6, 7);
    cout << "Size D4 = " << sizeof(objD4) << endl;
    objD4.show();

    return 0;
}