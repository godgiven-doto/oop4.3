#pragma once
#include "Array.h"

class Fraction : public Array {
private:
    int fractionSize;
    bool sign; // true: +, false: -
public:
    Fraction(int totalSize = 1, int fracSize = 0, bool s = true);
    Array* add(const Array* other) const override;
    void print() const override;
};