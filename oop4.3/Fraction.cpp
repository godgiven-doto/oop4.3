#include "Fraction.h"

Fraction::Fraction(int totalSize, int fracSize, bool s)
    : Array(totalSize, 0), fractionSize(fracSize), sign(s) {
}

Array* Fraction::add(const Array* other) const {
    const Fraction* b = dynamic_cast<const Fraction*>(other);
    if (!b || this->fractionSize != b->fractionSize) return nullptr;

    int newSize = std::max(this->size, b->size);
    Fraction* result = new Fraction(newSize, this->fractionSize, this->sign);
    int carry = 0;

    for (int i = 0; i < newSize || carry; ++i) {
        if (i >= MAX_SIZE) break;
        int sum = carry + (i < this->size ? this->data[i] : 0) + (i < b->size ? b->data[i] : 0);
        if (i >= result->size) result->size++;
        result->data[i] = sum % 10;
        carry = sum / 10;
    }
    return result;
}

void Fraction::print() const {
    std::cout << "Fraction: " << (sign ? "" : "-");
    for (int i = size - 1; i >= 0; --i) {
        std::cout << (int)data[i];
        if (i == fractionSize && i != 0) std::cout << ".";
    }
    std::cout << std::endl;
}