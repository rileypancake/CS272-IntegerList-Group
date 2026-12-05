#include "IntegerList.h"
#include <iostream>

bool IntegerList::removeLast() {
    if (data.empty()) {
        return false;
    }
    data.pop_back();
    return true;
}

int IntegerList::find(int value) const {
    for (size_t i = 0; i < data.size(); ++i) {
        if (data[i] == value) {
            return static_cast<int>(i);
        }
    }
    return -1;
}