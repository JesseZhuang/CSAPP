#include "gtest/gtest.h"
#include "array/SequentialDigits.hpp"
#include <vector>

using namespace std;

TEST(array, sequential_digits_bfs_examples) {
    SequentialDigitsBFS sol;

    EXPECT_EQ(sol.sequentialDigits(12, 12), (vector<int>{12}));
    EXPECT_EQ(sol.sequentialDigits(100, 300), (vector<int>{123, 234}));
    EXPECT_EQ(sol.sequentialDigits(1000, 13000),
              (vector<int>{1234, 2345, 3456, 4567, 5678, 6789, 12345}));
}

TEST(array, sequential_digits_bfs_boundaries) {
    SequentialDigitsBFS sol;

    EXPECT_EQ(sol.sequentialDigits(234, 678), (vector<int>{234, 345, 456, 567, 678}));
    EXPECT_EQ(sol.sequentialDigits(10, 11), (vector<int>{}));
    EXPECT_EQ(sol.sequentialDigits(123456789, 123456789), (vector<int>{123456789}));
}

TEST(array, sequential_digits_substrings_examples) {
    SequentialDigitsSubstrings sol;

    EXPECT_EQ(sol.sequentialDigits(12, 12), (vector<int>{12}));
    EXPECT_EQ(sol.sequentialDigits(100, 300), (vector<int>{123, 234}));
    EXPECT_EQ(sol.sequentialDigits(1000, 13000),
              (vector<int>{1234, 2345, 3456, 4567, 5678, 6789, 12345}));
}

TEST(array, sequential_digits_substrings_boundaries) {
    SequentialDigitsSubstrings sol;

    EXPECT_EQ(sol.sequentialDigits(234, 678), (vector<int>{234, 345, 456, 567, 678}));
    EXPECT_EQ(sol.sequentialDigits(10, 11), (vector<int>{}));
    EXPECT_EQ(sol.sequentialDigits(123456789, 123456789), (vector<int>{123456789}));
}
