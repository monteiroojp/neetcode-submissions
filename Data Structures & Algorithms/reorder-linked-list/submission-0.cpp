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
    void reorderList(ListNode* head) {
        ListNode* node = head;
        stack<ListNode*> s;

        while(node){
            s.push(node);
            node = node->next;
        }

        unordered_set<ListNode*> seen;

        while(true){
            cout << head->val << " " << s.top()->val << "\n";
            if(head == s.top() || seen.count(s.top())) break;
            ListNode* temp = head->next;
            head->next = s.top();
            seen.insert(head);
            head = temp;
            s.top()->next = head;
            s.pop();
        }

        head->next = nullptr;
    }
};
