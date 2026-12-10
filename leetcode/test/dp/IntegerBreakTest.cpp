#include "gtest/gtest.h"
#include "dp/IntegerBreak.hpp"

#include <utility>
#include <vector>

TEST(dp, integer_break) {
    Solution sol;
    const vector<pair<int, int>> cases = {
        {2, 1},
        {3, 2},
        {4, 4},
        {5, 6},
        {7, 12},
        {8, 18},
        {10, 36},
        {58, 1549681956},
    };

    for (const auto& [n, expected] : cases) {
        EXPECT_EQ(expected, sol.integerBreakGreedy(n)) << "greedy n=" << n;
        EXPECT_EQ(expected, sol.integerBreakDP(n)) << "DP n=" << n;
    }
}
