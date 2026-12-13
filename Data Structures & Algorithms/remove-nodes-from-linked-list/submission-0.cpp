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
public:
    ListNode* removeNodes(ListNode* head) {
        ListNode* root = nullptr;
        stack<ListNode*> ms;
        for ( ; head; head = head->next ) {
            while ( !ms.empty() && ms.top()->val < head->val )
                ms.pop();
            ms.push(head);
        }
        for ( ; !ms.empty(); root = ms.top(), ms.pop() )
            ms.top()->next = root;
        return root;
    }
};
