#include "Hex.h"
#include <iomanip>

Hex::Hex(int n) : Array(n, 0) {}

Hex::Hex(const std::string& hexStr) : Array((int)hexStr.length(), 0) {
    for (int i = 0; i < size; ++i) {
        char c = hexStr[size - 1 - i];
        if (c >= '0' && c <= '9') data[i] = c - '0';
        else if (c >= 'A' && c <= 'F') data[i] = c - 'A' + 10;
        else if (c >= 'a' && c <= 'f') data[i] = c - 'a' + 10;
    }
}

Array* Hex::add(const Array* other) const {
    const Hex* b = dynamic_cast<const Hex*>(other);
    if (!b) return nullptr;

    int newSize = std::max(this->size, b->size);
    Hex* result = new Hex(newSize);
    int carry = 0;

    for (int i = 0; i < newSize || carry; ++i) {
        if (i >= MAX_SIZE) break;
        int val1 = (i < this->size) ? this->data[i] : 0;
        int val2 = (i < b->size) ? b->data[i] : 0;

        int sum = val1 + val2 + carry;
        if (i >= result->size) result->size++;

        result->data[i] = sum % 16;
        carry = sum / 16;
    }
    return result;
}

void Hex::print() const {
    std::cout << "Hex (0x): ";
    for (int i = size - 1; i >= 0; --i) {
        std::cout << std::hex << std::uppercase << (int)data[i];
    }
    std::cout << std::dec << std::endl;
}