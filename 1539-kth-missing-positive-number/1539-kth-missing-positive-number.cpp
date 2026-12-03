class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int>ans(0,0);
        int l = 1;
        int i=0;
        while(ans.size()<k){
            if(i<n && l==arr[i]){
                i++;
            }
            else {
                ans.push_back(l);
            }
            l++;
        }
        return ans[k-1];
    }
};