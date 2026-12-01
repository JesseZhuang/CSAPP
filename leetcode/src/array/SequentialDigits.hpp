#ifndef LEETCODE_SEQUENTIALDIGITS_HPP
#define LEETCODE_SEQUENTIALDIGITS_HPP

#include <algorithm>
#include <queue>
#include <string>
#include <vector>

using namespace std;

class SequentialDigitsBFS {
public:
    // O(1) time and O(1) auxiliary space for the fixed 9-digit search, excluding output.
    vector<int> sequentialDigits(int low, int high) {
        queue<int> candidates;
        for (int digit = 1; digit <= 9; ++digit) {
            candidates.push(digit);
        }

        vector<int> result;
        while (!candidates.empty()) {
            const int value = candidates.front();
            candidates.pop();

            if (value >= low && value <= high) {
                result.push_back(value);
            }

            const int lastDigit = value % 10;
            if (lastDigit < 9) {
                const int next = value * 10 + lastDigit + 1;
                if (next <= high) {
                    candidates.push(next);
                }
            }
        }

        sort(result.begin(), result.end());
        return result;
    }
};

class SequentialDigitsSubstrings {
public:
    // O(1) time and O(1) auxiliary space for the fixed 9-digit search, excluding output.
    vector<int> sequentialDigits(int low, int high) {
        const string digits = "123456789";
        vector<int> result;

        for (int length = 2; length <= static_cast<int>(digits.size()); ++length) {
            for (int start = 0; start + length <= static_cast<int>(digits.size()); ++start) {
                const int value = stoi(digits.substr(start, length));
                if (value >= low && value <= high) {
                    result.push_back(value);
                }
            }
        }

        return result;
    }
};

#endif // LEETCODE_SEQUENTIALDIGITS_HPP
