#pragma once

#include <algorithm>
#include <cstddef>
#include <vector>

class MagneticForce {
public:
    // O(n log n + n log D) time for coordinate span D, O(log n) sorting stack space.
    int maxDistance(std::vector<int>& position, int m) {
        std::sort(position.begin(), position.end());
        int low = 1;
        // The m - 1 gaps must all fit within the span of the baskets.
        int high = (position.back() - position.front()) / (m - 1);

        while (low < high) {
            int distance = low + (high - low + 1) / 2;
            if (canPlace(position, m, distance)) {
                low = distance;
            } else {
                high = distance - 1;
            }
        }
        return low;
    }

private:
    static bool canPlace(const std::vector<int>& position, int m, int distance) {
        int placed = 1;
        int last = position.front();
        for (std::size_t i = 1; i < position.size(); ++i) {
            if (position[i] - last < distance) {
                continue;
            }
            // Taking the earliest eligible basket leaves the most room for later balls.
            last = position[i];
            if (++placed == m) {
                return true;
            }
        }
        return false;
    }
};
