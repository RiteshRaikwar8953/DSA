class Solution {
public:
    ListNode* mergeTwoLists(ListNode* a, ListNode* b) {
        ListNode* c = new ListNode(-1);
        ListNode* tempA = a;
        ListNode* tempB = b;
        ListNode* tempC = c;
        while(tempA!=NULL && tempB!=NULL){
            if(tempA->val<=tempB->val){
                ListNode* t = new ListNode(tempA->val);
                tempA = tempA->next;
                tempC->next = t;
                tempC = t; 
            }
            else{
                ListNode* t = new ListNode(tempB->val);
                tempB = tempB->next;
                tempC->next = t;
                tempC = t; 
            }
        }
        if(tempA==NULL){
            tempC->next = tempB;
        }
        else{
            tempC->next = tempA;
        }
        return c->next;
    }
};