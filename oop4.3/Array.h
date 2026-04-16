#pragma once
#include <iostream>
#include <stdexcept>
#include <string>
#include <algorithm>

class Array {
protected:
    static const int MAX_SIZE = 100;
    unsigned char data[MAX_SIZE];
    int size;

public:
    Array(int n = 0, unsigned char value = 0);
    virtual ~Array() {}

    int getSize() const { return size; }
    void rangeCheck(int index) const;

    unsigned char& operator[](int index);
    const unsigned char& operator[](int index) const;

    virtual Array* add(const Array* other) const = 0;
    virtual void print() const = 0;
};