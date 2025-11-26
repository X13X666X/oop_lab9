#include <iostream>
#include "D3.h"
using namespace std;

int main() {
    D3 obj(1, 2, 3, 4, 5);

    cout << "=== Object sizes ===" << endl;
    cout << "sizeof(B1): " << sizeof(B1) << endl;
    cout << "sizeof(B2): " << sizeof(B2) << endl;
    cout << "sizeof(D1): " << sizeof(D1) << endl;
    cout << "sizeof(D2): " << sizeof(D2) << endl;
    cout << "sizeof(D3): " << sizeof(D3) << endl;

    cout << "\n=== Demonstrating show() ===" << endl;
    obj.show();
    obj.showB1(); // Делегування
    obj.showB2(); // using + делегування

    return 0;
}