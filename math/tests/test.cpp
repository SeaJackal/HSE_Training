#include <algorithm>
#include <cmath>
#include <gtest/gtest.h>

#include "math.h"

TEST(UtilsTests, PowTest)
{
    const double base = 12.3;
    const int power = 7;
    EXPECT_DOUBLE_EQ(hse::math::pow(base, power), std::pow(base, power));
}

TEST(UtilsTests, PowZeroTest)
{
    const double base = 12.3;
    const int power = 0;
    EXPECT_DOUBLE_EQ(hse::math::pow(base, power), std::pow(base, power));
}

TEST(UtilsTests, FactTest)
{
    const double n = 6;
    EXPECT_EQ(hse::math::fact(n), std::tgamma(n + 1));
}

TEST(UtilsTests, FactZeroTest) { EXPECT_DOUBLE_EQ(hse::math::fact(0), 1); }
