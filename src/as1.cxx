#include "as1.hpp"
#include <memory>

namespace homework {

// Task 1.1: Swap three raw pointers
void swap_ptr(int* a, int* b, int* c) {
    int temp = *a;   // save original value of a
    *a = *b;         // a gets b
    *b = *c;         // b gets c
    *c = temp;       // c gets original a
}

// Task 1.2: UniqueData class
UniqueData::UniqueData(int value) : data_(std::make_unique<int>(value)) {}

int UniqueData::get() const {
    return *data_;
}

void UniqueData::set(int value) {
    *data_ = value;
}

} // namespace homework
