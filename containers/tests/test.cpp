#include <gtest/gtest.h>

#include "vector.h"

TEST(VectorTests, SimpleConstructor)
{
    std::vector<int> reference_vector{0, 1, 2, 3, 4, 5};
    hse::containers::MyVector<int> tested_vector(reference_vector.begin(),
                                                 reference_vector.end());
    for (std::size_t i = 0; i < reference_vector.size(); i++)
    {
        EXPECT_EQ(reference_vector[i], tested_vector[i]);
    }
}

TEST(VectorTests, CopyConstructor)
{
    std::vector<int> reference_vector{0, 1, 2, 3, 4, 5};
    hse::containers::MyVector<int> tested_vector(reference_vector.begin(),
                                                 reference_vector.end());
    hse::containers::MyVector<int> copy_vector(tested_vector);
    for (std::size_t i = 0; i < reference_vector.size(); i++)
    {
        EXPECT_EQ(copy_vector[i], tested_vector[i]);
    }
}

TEST(VectorTests, MoveConstructor)
{
    std::vector<int> reference_vector{0, 1, 2, 3, 4, 5};
    hse::containers::MyVector<int> tested_vector(reference_vector.begin(),
                                                 reference_vector.end());
    hse::containers::MyVector<int> copy_vector(std::move(tested_vector));
    for (std::size_t i = 0; i < reference_vector.size(); i++)
    {
        EXPECT_EQ(copy_vector[i], reference_vector[i]);
    }
}

TEST(VectorTests, SelfCopyAssignment)
{
    std::vector<int> reference_vector{0, 1, 2, 3, 4, 5};
    hse::containers::MyVector<int> tested_vector(reference_vector.begin(),
                                                 reference_vector.end());
    tested_vector = tested_vector;
    for (std::size_t i = 0; i < reference_vector.size(); i++)
    {
        EXPECT_EQ(reference_vector[i], tested_vector[i]);
    }
}

TEST(VectorTests, SelfMoveAssignment)
{
    std::vector<int> reference_vector{0, 1, 2, 3, 4, 5};
    hse::containers::MyVector<int> tested_vector(reference_vector.begin(),
                                                 reference_vector.end());
    tested_vector = std::move(tested_vector);
    for (std::size_t i = 0; i < reference_vector.size(); i++)
    {
        EXPECT_EQ(reference_vector[i], tested_vector[i]);
    }
}
