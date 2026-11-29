#pragma once

#include <vector>

namespace hse::utils
{
void swap(int &a, int &b);
std::vector<int>::iterator min(std::vector<int>::iterator begin,
                               std::vector<int>::iterator end);
void selection_sort(std::vector<int>::iterator begin,
                    std::vector<int>::iterator end);
} // namespace hse::utils
