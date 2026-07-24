#include "calculator.h"

#include <cassert>
#include <string>
#include <vector>

int main() {
    assert(CalculateTotal({1, 2, 3, 4}) == 10);
    assert(format_summary("demo", 2, 10).find("owner=demo") != std::string::npos);
    std::vector<int> values = {1, 2, 3, 4, 5};
    erase_three_and_stop(values);
    assert((values == std::vector<int>{1, 2, 4, 5}));
    return 0;
}
