#include "gtest/gtest.h"
#include "string/MakeTheStringGreat.hpp"

TEST(string, make_the_string_great_preserves_good_string) {
    Solution1544 solution;
    EXPECT_EQ("aBcD", solution.makeGood("aBcD"));
}

TEST(string, make_the_string_great_removes_opposite_case_pairs) {
    Solution1544 solution;
    EXPECT_EQ("leetcode", solution.makeGood("leEeetcode"));
    EXPECT_EQ("xy", solution.makeGood("xAay"));
}

TEST(string, make_the_string_great_removes_cascading_pairs) {
    Solution1544 solution;
    EXPECT_EQ("xy", solution.makeGood("xabBAy"));
}

TEST(string, make_the_string_great_preserves_same_case_pairs) {
    Solution1544 solution;
    EXPECT_EQ("aaBB", solution.makeGood("aaBB"));
}

TEST(string, make_the_string_great_preserves_single_character) {
    Solution1544 solution;
    EXPECT_EQ("s", solution.makeGood("s"));
}

TEST(string, make_the_string_great_can_return_empty_string) {
    Solution1544 solution;
    EXPECT_EQ("", solution.makeGood("abBAcC"));
}
