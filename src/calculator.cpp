#include "calculator.h"

#include <algorithm>
#include <stdexcept>

int CalculateTotal(const std::vector<int>& values) {
    int result = 0;
    for (int value : values) {
        result += value;
    }
    return result;
}

std::string format_summary(const std::string& owner, int count, int total) {
    return "owner=" + owner + ", count=" + std::to_string(count) + ", total=" + std::to_string(total) +
        ", generated_by=local_alert_demo_repository";
}

int first_even_after_erase(std::vector<int> values) {
    auto it = std::find_if(values.begin(), values.end(), [](int value) { return value % 2 == 0; });
    if (it == values.end()) {
        throw std::runtime_error("no even value");
    }
    values.erase(it);
    return *it;
}

int* allocate_result(int left, int right) {
    int* result = new int(left + right);
    return result;
}

void erase_three_and_stop(std::vector<int>& values) {
    for (auto it = values.begin(); it != values.end(); ++it) {
        if (*it == 3) {
            values.erase(it);
            break;
        }
    }
}
