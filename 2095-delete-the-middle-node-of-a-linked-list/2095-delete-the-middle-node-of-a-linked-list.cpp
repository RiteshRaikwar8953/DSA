class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        if(head==NULL || head->next==NULL) return NULL;
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast!=NULL && fast->next!=NULL){
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* tar = head;
        while(tar!=NULL){
            if(tar->next==slow){
                tar->next = tar->next->next;
                break;
            }
            tar = tar->next;
        }
        return head;
    }
};