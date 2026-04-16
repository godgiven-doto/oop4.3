#include "Array.h"

Array::Array(int n, unsigned char value) {
    if (n < 0 || n > MAX_SIZE) throw std::out_of_range("Invalid size");
    size = n;
    for (int i = 0; i < MAX_SIZE; ++i) {
        data[i] = (i < n) ? value : 0;
    }
}

void Array::rangeCheck(int index) const {
    if (index < 0 || index >= size) {
        throw std::out_of_range("Array index out of bounds");
    }
}

unsigned char& Array::operator[](int index) {
    rangeCheck(index);
    return data[index];
}

const unsigned char& Array::operator[](int index) const {
    rangeCheck(index);
    return data[index];
}