#ifndef LEETCODE_INTEGERBREAK_HPP
#define LEETCODE_INTEGERBREAK_HPP

#include <algorithm>
#include <vector>

using namespace std;

// LeetCode 343. Integer Break.
class Solution {
public:
    // Greedily take factors of 3, keeping a final remainder of 2, 3, or 4.
    // O(n) time, O(1) extra space.
    int integerBreakGreedy(int n) {
        if (n <= 3) return n - 1;

        int product = 1;
        while (n > 4) {
            product *= 3;
            n -= 3;
        }
        return product * n;
    }

    // best[total] is the largest product from splitting total into at least two parts.
    // O(n^2) time, O(n) space.
    int integerBreakDP(int n) {
        vector<int> best(n + 1, 0);
        best[1] = 1;
        for (int total = 2; total <= n; total++) {
            for (int first = 1; first < total; first++) {
                best[total] = max(best[total], first * max(total - first, best[total - first]));
            }
        }
        return best[n];
    }
};

#endif // LEETCODE_INTEGERBREAK_HPP
