#include "D1.h"
using namespace std;

D1::D1(int b1_val, int d1_val) : B1(b1_val), d1(d1_val) {}
D1::~D1() {}
void D1::show() const {
    cout << "Class: D1, b1 = " << b1 << ", d1 = " << d1 << endl;
}