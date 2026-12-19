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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp = head;
        int size = 0;
        while(temp!=NULL){
            size++;
            temp = temp->next;
        }
        if(size==n){
            head = head->next;
            return head;
        }
        ListNode* tar = head;
        int m = size-n+1;
        int idx = m-1;
        for(int i= 1 ;i<=idx-1 ; i++){
            tar=tar->next;
        }
        tar->next = tar->next->next;
        return head;
    }
};