class Solution {
public:
    void reversepart(int x, int y,vector<int>&b){
        int i=x ; 
        int j=y ; 
        while(i<j){
            swap(b[i],b[j]);
            i++;
            j--;
        }
    }
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k%=n;
        if(k==0) return;
        reversepart(0,n-k-1,nums);
        reversepart(n-k,n-1,nums);
        reversepart(0,n-1,nums);
    }
};