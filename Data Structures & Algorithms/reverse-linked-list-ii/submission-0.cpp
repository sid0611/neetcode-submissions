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
    ListNode* reverse(ListNode* curr){
        ListNode* prev=NULL;ListNode* next=NULL;
        while(curr){
            next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        return prev;
    }
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* temp=head;ListNode* prev_left=NULL;
        for(int i=0;i<left-1;i++){
            prev_left=head;
            head=head->next;
        }
        ListNode* left_val=head;
        for(int i=0;i<right-left;i++)head=head->next;
        ListNode* right_val=head;
        ListNode* right_next=right_val->next;

        right_val->next=NULL;

        left_val=reverse(left_val);

        if(prev_left){
            prev_left->next=left_val;
            while(left_val->next)left_val=left_val->next;
            left_val->next=right_next;
            return temp;
        }
        else{
            temp=left_val;
            while(left_val->next)left_val=left_val->next;
            left_val->next=right_next;
            return temp;
        }
    }
};