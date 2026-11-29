#include <algorithm>
#include <gtest/gtest.h>

#include "utils.h"

TEST(UtilsTests, SwapTest)
{
    int a = 1;
    int b = 2;
    hse::utils::swap(a, b);
    EXPECT_EQ(a, 2);
    EXPECT_EQ(b, 1);
}

TEST(UtilsTests, MinTest)
{
    std::vector<int> container = {2, 17, 56, -1, -200, 1, 0, 514};
    EXPECT_EQ(*hse::utils::min(container.begin(), container.end()),
              *std::min_element(container.begin(), container.end()));
}

TEST(UtilsTests, MinLastTest)
{
    std::vector<int> container = {2, 17, 56, -1, -200, 1, 0, -1000};
    EXPECT_EQ(*hse::utils::min(container.begin(), container.end()),
              *std::min_element(container.begin(), container.end()));
}

TEST(UtilsTests, MinFirstTest)
{
    std::vector<int> container = {-1000, 17, 56, -1, -200, 1, 0, -1};
    EXPECT_EQ(*hse::utils::min(container.begin(), container.end()),
              *std::min_element(container.begin(), container.end()));
}

TEST(UtilsTests, MinAllSameTest)
{
    std::vector<int> container = {42, 42, 42, 42, 42, 42};
    EXPECT_EQ(*hse::utils::min(container.begin(), container.end()),
              *std::min_element(container.begin(), container.end()));
}

TEST(UtilsTests, MinPartialWithoutLastTest)
{
    std::vector<int> container = {2, 17, 56, -1, -200, 1, 0, -1000};
    EXPECT_EQ(*hse::utils::min(container.begin(), container.end() - 1),
              *std::min_element(container.begin(), container.end() - 1));
}

TEST(UtilsTests, MinPartialWithoutFirstTest)
{
    std::vector<int> container = {-1000, 17, 56, -1, -200, 1, 0, 514};
    EXPECT_EQ(*hse::utils::min(container.begin() + 1, container.end()),
              *std::min_element(container.begin() + 1, container.end()));
}

TEST(UtilsTests, MinPartialTest)
{
    std::vector<int> container = {-1000, 17, 56, -1, -200, 1, 0, -1000};
    EXPECT_EQ(*hse::utils::min(container.begin() + 1, container.end() - 1),
              *std::min_element(container.begin() + 1, container.end() - 1));
}

TEST(UtilsTests, SortTest)
{
    std::vector<int> container = {-1000, 17, 56, -1, -200, 1, 0, -1000};
    std::vector<int> expected_constainer = container;
    std::sort(expected_constainer.begin(), expected_constainer.end());
    hse::utils::selection_sort(container.begin(), container.end());
    EXPECT_EQ(container, expected_constainer);
}

TEST(UtilsTests, PartialSortTest)
{
    std::vector<int> container = {-1000, 17, 56, -1, -200, 1, 0, -1000};
    std::vector<int> expected_constainer = container;
    const int kStartShift = 1;
    const int kEndShift = 1;
    std::sort(expected_constainer.begin() + kStartShift,
              expected_constainer.end() - kEndShift);
    hse::utils::selection_sort(container.begin() + kStartShift,
                               container.end() - kEndShift);
    EXPECT_EQ(container, expected_constainer);
}
