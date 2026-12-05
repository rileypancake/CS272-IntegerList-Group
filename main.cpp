#include <iostream>
#include "IntegerList.h"

int main() {
    IntegerList list;
    list.add(10);
    list.add(20);
    list.add(30);

    std::cout << "Size: " << list.getSize() << "\nContents: ";
    list.display();

    std::cout << "Index of 20: " << list.find(20) << "\n";
    list.removeLast();
    list.display();

    list.clear();
    std::cout << "Size after clear: " << list.getSize() << "\n";
    return 0;
}