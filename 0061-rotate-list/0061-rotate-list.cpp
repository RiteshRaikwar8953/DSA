class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==NULL || head->next==NULL)  return head;
        ListNode* temp = head;
        int size = 1;
        while(temp->next!=NULL){
            size++;
            temp = temp->next;
        }
        k = k%size;
        if(k==0)    return head;
        int i=1;
        ListNode* tar = head;
        while(i!=(size-k)){
            tar = tar->next;
            i++;
        }
        temp->next = head;
        head = tar->next;
        tar->next = NULL;
        return head;
    }
};