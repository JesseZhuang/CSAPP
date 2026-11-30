#include "gtest/gtest.h"
#include "list/OddEvenLinkedList.hpp"

#include <cstddef>
#include <vector>

namespace {

void verifyOddEvenOrder(const std::vector<int>& values,
                        const std::vector<std::size_t>& expectedIndices) {
    std::vector<ListNode> nodes(values.size());
    for (std::size_t i = 0; i < nodes.size(); ++i) {
        nodes[i].val = values[i];
        if (i + 1 < nodes.size()) {
            nodes[i].next = &nodes[i + 1];
        }
    }

    SolutionOddEvenLinkedList solution;
    ListNode* current = solution.oddEvenList(nodes.empty() ? nullptr : nodes.data());
    for (std::size_t index : expectedIndices) {
        ASSERT_EQ(&nodes[index], current);
        EXPECT_EQ(values[index], current->val);
        current = current->next;
    }
    EXPECT_EQ(nullptr, current);
}

}  // namespace

TEST(list, odd_even_linked_list_first_example) {
    verifyOddEvenOrder({1, 2, 3, 4, 5}, {0, 2, 4, 1, 3});
}

TEST(list, odd_even_linked_list_second_example) {
    verifyOddEvenOrder({2, 1, 3, 5, 6, 4, 7}, {0, 2, 4, 6, 1, 3, 5});
}

TEST(list, odd_even_linked_list_empty) {
    verifyOddEvenOrder({}, {});
}

TEST(list, odd_even_linked_list_singleton) {
    verifyOddEvenOrder({1}, {0});
}

TEST(list, odd_even_linked_list_two_nodes) {
    verifyOddEvenOrder({1, 2}, {0, 1});
}

TEST(list, odd_even_linked_list_even_length_with_duplicate_and_negative_values) {
    verifyOddEvenOrder({-3, 2, -3, -1, -1, 2}, {0, 2, 4, 1, 3, 5});
}
