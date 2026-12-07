#include "gtest/gtest.h"
#include "dp/UniquePathsII.hpp"

static void check(int expected, vector<vector<int>> grid) {
    Solution sol;
    ASSERT_EQ(expected, sol.uniquePathsWithObstacles(grid));
    ASSERT_EQ(expected, sol.uniquePathsWithObstacles2D(grid));
}

TEST(dp, unique_paths_ii) {
    check(2, {{0, 0, 0}, {0, 1, 0}, {0, 0, 0}});
    check(1, {{0, 1}, {0, 0}});
    check(1, {{0}});
    check(0, {{1}});
    check(0, {{1, 0}, {0, 0}});
    check(0, {{0, 0}, {0, 1}});
    check(0, {{0, 1, 0}});
    check(1, {{0}, {0}, {0}});
    check(0, {{0, 0}, {1, 1}, {0, 0}});
    vector<vector<int>> grid(17, vector<int>(17, 0));
    check(601080390, grid);
    grid[8][8] = 1;
    check(601080390 - 12870 * 12870, grid);
}
