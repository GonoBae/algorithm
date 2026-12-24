// LeetCode 206 - Reverse Linked List (Easy)
// https://leetcode.com/problems/reverse-linked-list/
// 학습 날짜: 2026-12-24
// 시간 복잡도: O(N)
// 공간 복잡도: O(1)

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* cur = head;
        ListNode* next = nullptr;
        
        while(cur != nullptr)
        {
            next = cur->next;
            cur->next = prev;
            
            prev = cur;
            cur = next;
        }
        return prev;
    }
};