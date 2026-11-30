#ifndef ODD_EVEN_LINKED_LIST_HPP
#define ODD_EVEN_LINKED_LIST_HPP

#include "struct/ListNode.hpp"

/// LeetCode 328, medium, tags: linked list, two pointers.
class SolutionOddEvenLinkedList {
public:
    /// Group nodes by position in O(n) time and O(1) extra space.
    ListNode* oddEvenList(ListNode* head) {
        if (!head) return head;

        ListNode* odd = head;
        ListNode* even = head->next;
        ListNode* evenHead = even;

        while (even && even->next) {
            odd->next = even->next;
            odd = odd->next;
            even->next = odd->next;
            even = even->next;
        }

        odd->next = evenHead;
        return head;
    }
};

#endif
