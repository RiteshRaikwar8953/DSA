class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int esum = 0;
        int dsum =0;
        int i=0;
        while(i<nums.size()){
            esum+=nums[i];
            i++;
        }
        for(int i=0 ; i<nums.size() ; i++){
            if(nums[i]<=9)  dsum+=nums[i];
            else{
                while(nums[i]>0){
                    dsum+=nums[i]%10;
                    nums[i]/=10;
                }
            } 
        }
    return abs(esum-dsum);
    }
};