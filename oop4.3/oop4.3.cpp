#include <iostream>
#include <vector>
#include <typeinfo>
#include "Hex.h"
#include "Fraction.h"

int main() {
    std::vector<Array*> objects;

    objects.push_back(new Hex("1A"));  // 26 decimal
    objects.push_back(new Hex("7"));   // 7 decimal
    objects.push_back(new Fraction(4, 2, true)); // 00.00

    std::cout << "--- Polymorphic Objects List ---" << std::endl;
    for (auto obj : objects) {
        std::cout << "Type: " << typeid(*obj).name() << " | Value: ";
        obj->print();
    }

    std::cout << "\n--- Hex Addition Demo (1A + 7) ---" << std::endl;
    Array* sum = objects[0]->add(objects[1]);
    if (sum) {
        std::cout << "Result type: " << typeid(*sum).name() << std::endl;
        sum->print(); // Should be 21 Hex (33 Decimal)
    }

    for (auto obj : objects) delete obj;
    delete sum;
    return 0;
}