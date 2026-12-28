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
        ListNode* prev=NULL;
        ListNode* Next=NULL;
        while(curr){
            Next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=Next;
        }
        return prev;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        // ListNode* L1=l1;
        // ListNode* L2=l2;
        ListNode* temp1=(l1);
        ListNode* temp2=(l2);
        ListNode* temp3=new ListNode(0);
        ListNode* ans=temp3;

        int carry=0;
        while(temp1 && temp2){
            int sum=temp1->val + temp2->val + carry;
            carry=sum/10;
            sum=sum%10;
            temp3->next=new ListNode(sum);
            temp1=temp1->next;
            temp2=temp2->next;
            temp3=temp3->next;
        }

        while(temp1){
            int sum=temp1->val + carry;
            carry=sum/10;
            sum=sum%10;
            temp3->next=new ListNode(sum);
            temp1=temp1->next;
            temp3=temp3->next;
        }
        while(temp2){
            int sum=temp2->val + carry;
            carry=sum/10;
            sum=sum%10;

            temp3->next=new ListNode(sum);
            temp2=temp2->next;
            temp3=temp3->next;
        }

        cout <<carry;
        if(carry!=0)temp3->next=new ListNode(carry);
        return (ans->next);
    }
};
