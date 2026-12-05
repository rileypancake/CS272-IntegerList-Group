#ifndef INTEGERLIST_H
#define INTEGERLIST_H

#include <vector>

class IntegerList {
private:
    std::vector<int> data;

public:
    // Member A
    void add(int value);
    int getSize() const;

    // Member B
    void display() const;
    void clear();

    // Member C
    bool removeLast();
    int find(int value) const;
};

#endif // INTEGERLIST_H