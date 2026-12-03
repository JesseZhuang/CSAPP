#include "gtest/gtest.h"
#include "graph/LastDayWhereYouCanStillCross.hpp"

using namespace std;

namespace {
void expectBothApproaches(int row, int col, const vector<vector<int>>& cells, int expected) {
    Solution1970 sol;
    auto bfsCells = cells;
    auto unionFindCells = cells;

    ASSERT_EQ(expected, sol.latestDayToCrossBfs(row, col, bfsCells));
    ASSERT_EQ(expected, sol.latestDayToCrossUnionFind(row, col, unionFindCells));
}
} // namespace

TEST(graph, last_day_where_you_can_still_cross_examples) {
    expectBothApproaches(2, 2, {{1, 1}, {2, 1}, {1, 2}, {2, 2}}, 2);
    expectBothApproaches(2, 2, {{1, 1}, {1, 2}, {2, 1}, {2, 2}}, 1);
    expectBothApproaches(3, 3,
                         {{1, 2}, {2, 1}, {3, 3}, {2, 2}, {1, 1},
                          {1, 3}, {2, 3}, {3, 2}, {3, 1}},
                         3);
}

TEST(graph, last_day_where_you_can_still_cross_keeps_alternate_route) {
    // Flooding two top cells still leaves the third column as a crossing route.
    expectBothApproaches(2, 3,
                         {{1, 1}, {1, 2}, {1, 3}, {2, 1}, {2, 2}, {2, 3}},
                         2);
}
