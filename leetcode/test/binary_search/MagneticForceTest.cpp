#include <gtest/gtest.h>
#include "binary_search/MagneticForce.hpp"

TEST(binary_search, magnetic_force_sample) {
    MagneticForce solution;
    std::vector<int> position = {1, 2, 3, 4, 7};

    EXPECT_EQ(3, solution.maxDistance(position, 3));
}

TEST(binary_search, magnetic_force_sorts_positions) {
    MagneticForce solution;
    std::vector<int> position = {19, 2, 10, 1, 3};

    EXPECT_EQ(9, solution.maxDistance(position, 3));
}

TEST(binary_search, magnetic_force_two_balls_use_extreme_positions) {
    MagneticForce solution;
    std::vector<int> position = {5, 4, 3, 2, 1, 1'000'000'000};

    EXPECT_EQ(999'999'999, solution.maxDistance(position, 2));
}

TEST(binary_search, magnetic_force_all_baskets_use_smallest_adjacent_gap) {
    MagneticForce solution;
    std::vector<int> position = {8, 16, 11, 20};

    EXPECT_EQ(3, solution.maxDistance(position, 4));
}

TEST(binary_search, magnetic_force_skips_baskets_inside_the_minimum_gap) {
    MagneticForce solution;
    std::vector<int> position = {1, 2, 3, 8, 12, 14, 15, 21};

    EXPECT_EQ(6, solution.maxDistance(position, 4));
}
