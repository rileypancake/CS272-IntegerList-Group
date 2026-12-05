#include "IntegerList.h"
#include <iostream>

void IntegerList::add(int value) {
    data.push_back(value);
}

int IntegerList::getSize() const {
    return static_cast<int>(data.size());
}