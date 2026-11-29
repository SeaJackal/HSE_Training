#include "math.h"

#include <cassert>

namespace hse::math
{
double pow(double base, int power)
{
    assert(power >= 0);
    double result = 1;
    for (int i = 0; i < power; i++)
    {
        result *= base;
    }
    return result;
}

int fact(int n)
{
    assert(n >= 0);
    int result = 1;
    for (int i = 2; i <= n; i++)
    {
        result *= i;
    }
    return result;
}
} // namespace hse::math