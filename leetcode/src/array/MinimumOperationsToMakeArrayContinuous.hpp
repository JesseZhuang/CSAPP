#ifndef LEETCODE_MINIMUMOPERATIONSTOMAKEARRAYCONTINUOUS_HPP
#define LEETCODE_MINIMUMOPERATIONSTOMAKEARRAYCONTINUOUS_HPP

#include <algorithm>
#include <vector>

// LeetCode 2009. Both methods take O(n log n) time and O(n) extra space.
class Solution {
    static std::vector<int> sortedUnique(const std::vector<int> &nums) {
        auto values = nums;
        std::sort(values.begin(), values.end());
        values.erase(std::unique(values.begin(), values.end()), values.end());
        return values;
    }

public:
    int minOperations(std::vector<int> &nums) {
        const int n = static_cast<int>(nums.size());
        const auto values = sortedUnique(nums);
        int bestKept = 0;
        auto right = values.begin();
        for (auto left = values.begin(); left != values.end(); ++left) {
            // The inclusive upper limit increases as the window moves right.
            const long long upper = static_cast<long long>(*left) + n - 1;
            while (right != values.end() && *right <= upper) {
                ++right;
            }
            bestKept = std::max(bestKept, static_cast<int>(right - left));
        }
        return n - bestKept;
    }

    int minOperationsBinarySearch(std::vector<int> &nums) {
        const int n = static_cast<int>(nums.size());
        const auto values = sortedUnique(nums);
        int bestKept = 0;
        for (auto left = values.begin(); left != values.end(); ++left) {
            const long long upper = static_cast<long long>(*left) + n - 1;
            const auto right = std::upper_bound(left, values.end(), upper);
            bestKept = std::max(bestKept, static_cast<int>(right - left));
        }
        return n - bestKept;
    }
};

#endif //LEETCODE_MINIMUMOPERATIONSTOMAKEARRAYCONTINUOUS_HPP
