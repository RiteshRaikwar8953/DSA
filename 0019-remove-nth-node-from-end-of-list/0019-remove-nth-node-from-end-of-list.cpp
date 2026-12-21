class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* slow = head;
        ListNode* fast = head;
        for(int i=1 ; i<=n+1 ; i++){
            if(fast==NULL)  return head->next;
            fast = fast->next;
        }
        while(fast!=NULL){
            slow = slow->next;
            fast = fast->next;
        }
        slow->next = slow->next->next;
        return head;
        // ListNode* temp = head;
        // int size = 0;
        // while(temp!=NULL){
        //     size++;
        //     temp = temp->next;
        // }
        // if(size==n){
        //     head = head->next;
        //     return head;
        // }
        // ListNode* tar = head;
        // int m = size-n+1;
        // int idx = m-1;
        // for(int i= 1 ;i<=idx-1 ; i++){
        //     tar=tar->next;
        // }
        // tar->next = tar->next->next;
        // return head;
    }
};