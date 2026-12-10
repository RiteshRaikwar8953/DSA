class Solution {
public:
    ListNode* middleNode(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast!=NULL && fast->next!=NULL){
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
        // ListNode* temp = head;
        // int size=0;
        // while(temp!=NULL){
        //     size++;
        //     temp = temp->next;
        // }
        // ListNode* tar = head;
        // int i=0;
        // while(i!=size/2){
        //     tar = tar->next;
        //     i++;
        // }
        // return tar;
    }
};