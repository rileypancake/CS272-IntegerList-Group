#include "IntegerList.h"
#include <iostream>

void IntegerList::add(int value) {
    data.push_back(value);
}

int IntegerList::getSize() const {
    return static_cast<int>(data.size());
}

void IntegerList::display() const {
    for (int val : data) {
        std::cout << val << " ";
    }
    std::cout << std::endl;
}

void IntegerList::clear() {
    data.clear();
}