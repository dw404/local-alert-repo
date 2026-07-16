#include "calculator.h"

#include <cassert>
#include <stdexcept>

int main() {
    assert(first_even_after_erase({1, 4, 7}) == 4);
    assert(first_even_after_erase({2}) == 2);

    bool threw = false;
    try {
        (void)first_even_after_erase({1, 3, 5});
    } catch (const std::runtime_error&) {
        threw = true;
    }
    assert(threw);
    return 0;
}
