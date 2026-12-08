#ifndef LEETCODE_MAKE_THE_STRING_GREAT_HPP
#define LEETCODE_MAKE_THE_STRING_GREAT_HPP

#include <cctype>
#include <string>

class Solution1544 {
public:
    // O(n) time and O(n) space for the string used as a stack.
    std::string makeGood(std::string s) {
        std::string result;
        result.reserve(s.size());
        for (char character : s) {
            if (!result.empty() && result.back() != character &&
                std::tolower(static_cast<unsigned char>(result.back())) ==
                    std::tolower(static_cast<unsigned char>(character))) {
                result.pop_back();
            } else {
                result.push_back(character);
            }
        }
        return result;
    }
};

#endif // LEETCODE_MAKE_THE_STRING_GREAT_HPP
