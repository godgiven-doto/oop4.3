#pragma once
#include "Array.h"

class Hex : public Array {
public:
    Hex(int n = 1);
    Hex(const std::string& hexStr);

    Array* add(const Array* other) const override;
    void print() const override;

    bool operator==(const Hex& other) const;
};