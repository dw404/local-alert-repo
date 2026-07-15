#include "calculator.h"

#include <cassert>
#include <string>
#include <vector>

int main() {
    assert(CalculateTotal({1, 2, 3, 4}) == 10);
    assert(format_summary("demo", 2, 10).find("owner=demo") != std::string::npos);
    return 0;
}
