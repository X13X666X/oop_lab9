#include "D3.h"
using namespace std;

D3::D3(int b1_val, int d1_val, int b2_val, int d2_val, int d3_val)
    : D1(b1_val, d1_val), D2(b2_val, d2_val), d3(d3_val) {
}

D3::~D3() {}

void D3::show() const {
    cout << "Class: D3, d3 = " << d3 << endl;
}

void D3::showB1() {
    D1::show();
}

void D3::showB2() {
    D2::show();
}