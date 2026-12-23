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
    ListNode* rec(ListNode* root, ListNode* cur){
        if(cur==nullptr)return root;
        root=rec(root,cur->next);

        if(root==NULL)return NULL;
        if(root == cur || root->next == cur) {
            cur->next = NULL;
            return NULL;
        }

        ListNode* tmp = root->next;

        root->next = cur;
        cur->next = tmp;

        return tmp;

    }
    void reorderList(ListNode* head) {
        if(head == NULL || head->next == NULL) return;

        rec(head, head->next);
    }
};
