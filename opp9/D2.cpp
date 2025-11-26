#include "D2.h"
using namespace std;

D2::D2(int b2_val, int d2_val) : B2(b2_val), d2(d2_val) {}
D2::~D2() {}
void D2::show() const {
    cout << "Class: D2, b2 = " << b2 << ", d2 = " << d2 << endl;
}