#include "utils.h"

namespace hse::utils
{
void swap(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

std::vector<int>::iterator min(std::vector<int>::iterator begin,
                               std::vector<int>::iterator end)
{
    std::vector<int>::iterator result = begin;
    for (std::vector<int>::iterator iter = begin + 1; iter < end; ++iter)
    {
        if (*iter < *result)
        {
            result = iter;
        }
    }
    return result;
}

void selection_sort(std::vector<int>::iterator begin,
                    std::vector<int>::iterator end)
{
    for (std::vector<int>::iterator first_unsorted = begin;
         first_unsorted < end - 1; ++first_unsorted)
    {
        std::vector<int>::iterator current_min = min(first_unsorted, end);
        swap(*current_min, *first_unsorted);
    }
}
} // namespace hse::utils