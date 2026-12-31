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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(list1==NULL)return list2;
        if(list2==NULL)return list1;
        ListNode* p1 = list1,*p2 = list2;
        ListNode* head = new ListNode(0);
        ListNode* ptr = head;
        while(p1 && p2){
        if(p1->val <= p2->val)
        {
            ptr->next = p1;
            ptr = ptr->next;
            p1 = p1->next;
            ptr->next = NULL;
        }
        else{
            ptr->next = p2;
            ptr = ptr->next;
            p2 = p2->next;
            ptr->next = NULL;
        }
        }
        if(p1)ptr->next = p1;
        if(p2)ptr->next = p2;
        return head->next;
    }
};