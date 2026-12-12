class Solution {
public:
    int addedInteger(vector<int>& arr1, vector<int>& arr2) {
        return *min_element(arr2.begin(),arr2.end())-*min_element(arr1.begin(),arr1.end());
    }
};