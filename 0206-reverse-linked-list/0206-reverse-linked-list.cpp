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
    ListNode* fn(ListNode* temp,ListNode* prev)
    {
        if(temp->next==NULL){
            temp->next = prev;
            return temp;
        }
        ListNode* nh = fn(temp->next,temp);
        temp->next=prev;
        return nh;

    }
    ListNode* reverseList(ListNode* head) {
        if(!head)return {};
        return fn(head,NULL);
    }
};