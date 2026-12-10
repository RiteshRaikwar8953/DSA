class Solution {
public:
    ListNode* middleNode(ListNode* head) {
        ListNode* temp = head;
        int size=0;
        while(temp!=NULL){
            size++;
            temp = temp->next;
        }
        ListNode* tar = head;
        int i=0;
        while(i!=size/2){
            tar = tar->next;
            i++;
        }
        return tar;
    }
};