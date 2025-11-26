#pragma once
#include <iostream>
using namespace std;

class B1 {
protected:
    int b1;
public:
    B1(int val = 0);
    virtual ~B1();
    virtual void show() const;
};