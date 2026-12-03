#ifndef LEETCODE_LASTDAYWHEREYOUCANSTILLCROSS_HPP
#define LEETCODE_LASTDAYWHEREYOUCANSTILLCROSS_HPP

#include <algorithm>
#include <numeric>
#include <queue>
#include <vector>

using namespace std;

class Solution1970 {
private:
    class UnionFind {
    private:
        vector<int> parent;
        vector<int> size;

    public:
        explicit UnionFind(int n) : parent(n), size(n, 1) {
            iota(parent.begin(), parent.end(), 0);
        }

        int find(int x) {
            if (parent[x] != x) {
                parent[x] = find(parent[x]);
            }
            return parent[x];
        }

        void unite(int a, int b) {
            int rootA = find(a);
            int rootB = find(b);
            if (rootA == rootB) {
                return;
            }

            if (size[rootA] < size[rootB]) {
                swap(rootA, rootB);
            }
            parent[rootB] = rootA;
            size[rootA] += size[rootB];
        }
    };

    static bool canCross(int row, int col, vector<vector<int>>& cells, int days) {
        vector<vector<bool>> water(row, vector<bool>(col, false));
        for (int i = 0; i < days; ++i) {
            water[cells[i][0] - 1][cells[i][1] - 1] = true;
        }

        vector<vector<bool>> visited(row, vector<bool>(col, false));
        queue<pair<int, int>> pending;
        for (int c = 0; c < col; ++c) {
            if (!water[0][c]) {
                pending.emplace(0, c);
                visited[0][c] = true;
            }
        }

        const int directions[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        while (!pending.empty()) {
            auto [r, c] = pending.front();
            pending.pop();
            if (r == row - 1) {
                return true;
            }

            for (const auto& direction : directions) {
                int nr = r + direction[0];
                int nc = c + direction[1];
                if (nr < 0 || nr >= row || nc < 0 || nc >= col ||
                    water[nr][nc] || visited[nr][nc]) {
                    continue;
                }
                visited[nr][nc] = true;
                pending.emplace(nr, nc);
            }
        }
        return false;
    }

public:
    // Binary search + BFS: O(R*C*log(R*C)) time and O(R*C) space.
    static int latestDayToCrossBfs(int row, int col, vector<vector<int>>& cells) {
        int low = 0;
        int high = static_cast<int>(cells.size());
        int latestDay = 0;

        while (low <= high) {
            int days = low + (high - low) / 2;
            if (canCross(row, col, cells, days)) {
                latestDay = days;
                low = days + 1;
            } else {
                high = days - 1;
            }
        }
        return latestDay;
    }

    // Reverse-time union-find: O(R*C*alpha(R*C)) time and O(R*C) space.
    static int latestDayToCrossUnionFind(int row, int col, vector<vector<int>>& cells) {
        int cellCount = row * col;
        int top = cellCount;
        int bottom = cellCount + 1;
        UnionFind components(cellCount + 2);
        vector<vector<bool>> land(row, vector<bool>(col, false));
        const int directions[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

        for (int day = static_cast<int>(cells.size()) - 1; day >= 0; --day) {
            int r = cells[day][0] - 1;
            int c = cells[day][1] - 1;
            land[r][c] = true;
            int current = r * col + c;

            if (r == 0) {
                components.unite(current, top);
            }
            if (r == row - 1) {
                components.unite(current, bottom);
            }

            for (const auto& direction : directions) {
                int nr = r + direction[0];
                int nc = c + direction[1];
                if (nr >= 0 && nr < row && nc >= 0 && nc < col && land[nr][nc]) {
                    components.unite(current, nr * col + nc);
                }
            }

            if (components.find(top) == components.find(bottom)) {
                // Reopening cells[day] restores the grid at the end of day `day`.
                return day;
            }
        }
        return 0;
    }
};

#endif // LEETCODE_LASTDAYWHEREYOUCANSTILLCROSS_HPP
