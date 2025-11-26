#pragma once
#include "D1.h"
#include "D2.h"
using namespace std;

class D3 : private D1, public D2 {
protected:
    int d3;
public:
    D3(int b1_val, int d1_val, int b2_val, int d2_val, int d3_val);
    ~D3();
    void show() const override;

    void showB1();
    void showB2();
};