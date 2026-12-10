/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
private:
    ListNode* dfs(ListNode* prev, ListNode* curr) {
        if (!curr) {
            return prev;
        }
        ListNode* new_head = dfs(curr, curr->next);
        curr->next = prev;
        return new_head;
    }
public:
    ListNode* reverseList(ListNode* head) {
        return dfs(nullptr, head);
    }
};
