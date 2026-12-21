class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* tempA = headA;
        ListNode* tempB = headB;
        int lenA=0,lenB=0;
        while(tempA!=NULL){
            tempA=tempA->next;
            lenA++;
        }
        tempA=headA;
        while(tempB!=NULL){
            tempB=tempB->next;
            lenB++;
        }
        tempB=headB;
        if(lenA>lenB){
            for(int i=1 ; i<=abs(lenA-lenB) ;i++){
                tempA= tempA->next;
            }
            while(tempA!=tempB){
                tempA = tempA->next;
                tempB= tempB->next;
            }
            return tempA;
        }
        else{
            for(int i=1 ; i<=abs(lenA-lenB) ;i++){
                tempB= tempB->next;
            }
            while(tempA!=tempB){
                tempA = tempA->next;
                tempB= tempB->next;
            }
            return tempB;
        }
    }
};