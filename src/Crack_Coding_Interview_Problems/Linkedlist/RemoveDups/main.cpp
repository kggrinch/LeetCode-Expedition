#include <iostream>
#include <unordered_set>


// Problem - Write code to remove duplicates from an unsorted linked list.
// FOLLOW UP How would you solve this problem if a temporary buffer is not allowed?

// Important Notes
// 1. remove dup
// 2. linked list
// 3. unsorted

// Questions
// 1.

// Example:
// 1. 9 2 8 3 9 0 2 | 9 2 8 3 0

// Solutions
// 1. Use a frequency tracker and remove elements with more than 1 frequency while iterating through | O(n) S(n)
// 2. Use two pointers one to track current index and the other to check for duplicates

// Optimal Solution


struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

// Remove element
// TC: O(n)
// SC: S(n)
void deleteDups(ListNode* head)
{
    std::unordered_set<int> set;
    ListNode* current = head;
    set.insert(current->val);
    while (current != nullptr)
    {
        // dup exists
        if (set.find(current->next->val) != nullptr)
        {
            current->next = current->next->next;
        }
        if (current->next != nullptr) set.insert(current->next->val);
        current = current->next;
    }
}




int main()
{
    ListNode a(9);
    ListNode b(2);
    ListNode c(8);
    ListNode d(3);
    ListNode e(9);
    ListNode f(0);
    ListNode g(2);

    a.next = &b;
    b.next = &c;
    c.next = &d;
    d.next = &e;
    e.next = &f;
    f.next = &g;

    deleteDups(&a);
    std::cout << "Hello";
    return 0;
}