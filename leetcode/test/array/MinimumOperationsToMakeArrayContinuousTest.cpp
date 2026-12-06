#include <vector>

#include "gtest/gtest.h"
#include "array/MinimumOperationsToMakeArrayContinuous.hpp"

TEST(array, minimum_operations_to_make_array_continuous) {
    const struct {
        const char *name;
        std::vector<int> nums;
        int expected;
    } cases[] = {
        {"example 1, already continuous", {4, 2, 5, 3}, 0},
        {"example 2, one missing value", {1, 2, 3, 5, 6}, 1},
        {"example 3, far apart", {1, 10, 100, 1000}, 3},
        {"duplicates in the best window", {2, 2, 3, 4}, 1},
        {"all duplicates", {7, 7, 7, 7}, 3},
        {"single element", {42}, 0},
        {"best window follows a large gap", {1, 100, 102, 103}, 1},
        {"values near one billion", {1000000000, 999999997, 999999999, 1}, 1},
    };

    Solution solution;
    for (const auto &test : cases) {
        SCOPED_TRACE(test.name);
        auto nums = test.nums;
        EXPECT_EQ(test.expected, solution.minOperations(nums));
        nums = test.nums;
        EXPECT_EQ(test.expected, solution.minOperationsBinarySearch(nums));
    }
}
