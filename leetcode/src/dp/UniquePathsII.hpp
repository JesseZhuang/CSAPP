#ifndef UNIQUEPATHSII_HPP
#define UNIQUEPATHSII_HPP
#include <vector>

using namespace std;

// LeetCode 63: Unique Paths II
class Solution {
public:
    // 1D rolling DP, time O(m*n), space O(n)
    int uniquePathsWithObstacles(vector<vector<int>> &obstacleGrid) {
        size_t n = obstacleGrid[0].size();
        vector<long long> dp(n, 0);
        dp[0] = 1;
        for (const auto &row : obstacleGrid) { // outer O(m)
            for (size_t j = 0; j < n; ++j) { // inner O(n), together O(m*n)
                if (row[j] == 1) dp[j] = 0;
                else if (j > 0) dp[j] += dp[j - 1];
            }
        }
        return static_cast<int>(dp[n - 1]);
    }

    // 2D DP with padding, time O(m*n), space O(m*n)
    int uniquePathsWithObstacles2D(vector<vector<int>> &obstacleGrid) {
        size_t m = obstacleGrid.size(), n = obstacleGrid[0].size();
        vector<vector<long long>> dp(m + 1, vector<long long>(n + 1, 0));
        dp[0][1] = 1;
        for (size_t i = 1; i <= m; ++i) { // outer O(m)
            for (size_t j = 1; j <= n; ++j) { // inner O(n), together O(m*n)
                if (obstacleGrid[i - 1][j - 1] == 0) dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
            }
        }
        return static_cast<int>(dp[m][n]);
    }
};

#endif //UNIQUEPATHSII_HPP
