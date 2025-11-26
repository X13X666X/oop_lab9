#pragma once
#include "B1.h"
using namespace std;

class D1 : public B1 {
protected:
    int d1;
public:
    D1(int b1_val = 0, int d1_val = 0);
    ~D1();
    void show() const override;
};