#pragma once
#include "B2.h"
using namespace std;

class D2 : private B2 {
protected:
    int d2;
public:
    D2(int b2_val = 0, int d2_val = 0);
    ~D2();
    void show() const override;
    using B2::show;
};