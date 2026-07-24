#pragma once

#include <string>
#include <vector>

int CalculateTotal(const std::vector<int>& values);
std::string format_summary(const std::string& owner, int count, int total);
int first_even_after_erase(std::vector<int> values);
int* allocate_result(int left, int right);
void erase_three_and_stop(std::vector<int>& values);
