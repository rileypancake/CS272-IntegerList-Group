#include "IntegerList.h"
#include <iostream>

void IntegerList::display() const {
    for (int val : data) {
        std::cout << val << " ";
    }
    std::cout << std::endl;
}

void IntegerList::clear() {
    data.clear();
}