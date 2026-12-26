class Solution {
public:
    vector<vector<int>> spiralMatrix(int m, int n, ListNode* head) {
        vector<vector<int>>a(m,vector<int>(n,-1));
        int minr=0 , minc=0;
        int maxr=m-1 , maxc=n-1;
        int tne =m*n;
        int count=1;
        ListNode* temp = head;
        while(maxr>=minr && maxc>=minc){
            //RIGHT
            for(int j=minc;j<=maxc;j++){
                if(temp==NULL)  return a;
                a[minc][j]=temp->val;
                temp = temp->next;
            }
            minr++;
            //DOWN
            for(int i=minr;i<=maxr;i++){
                if(temp==NULL)  return a;
                a[i][maxc]=temp->val;
                temp = temp->next;
            }
            maxc--; 
            //LEFT
            if (minr <= maxr){
                for(int j=maxc;j>=minc;j--){
                    if(temp==NULL)  return a;
                    a[maxr][j]=temp->val;
                    temp = temp->next;
                }
            maxr--;
            }
            //UP
            if (minc <= maxc){
                for(int i=maxr;i>=minr;i--){
                    if(temp==NULL)  return a;
                    a[i][minc]=temp->val;
                    temp = temp->next;
                }
                minc++;
            }
        }
        return  a;
    }
};