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
    int size(ListNode* head){
        if(!head)return 0;
        return 1+ size(head->next);
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp=head;
        int len=size(temp);
        
        temp=head;
        if(n==len)return head->next;
        for(int i=0;i<len-n-1;i++){
            head=head->next;
        }

        if(head->next && head->next->next){
            head->next=head->next->next;
        }
        else head->next=nullptr;
        return temp;
        
    }
};
