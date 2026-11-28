class Solution {
public:
    int titleToNumber(string columnTitle) {
        int n = columnTitle.size();
        if(n==0)    return 0;
        if(n==1)    return (int(columnTitle[0]) - 64);
        int count = 0;
        for(int i=0 ; i<n ; i++){
            char ch = columnTitle[i];
            count = count*26 +(columnTitle[i] - 'A' + 1);
        }
        return count;
    }
};