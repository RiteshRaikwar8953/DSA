class Solution {
public:
    int buyChoco(vector<int>& prices, int money) {
        int count = 0;
        int c1 = INT_MAX;
        int c2 = INT_MAX;
        for(int i=0 ; i<prices.size() ; i++){
           if(prices[i] < c1) {
                c2 = c1;
                c1 = prices[i];
            }
            else if(prices[i] < c2) {
                c2 = prices[i];
            }
        }
        if(c1 + c2 <= money) return money - (c1 + c2);
        return money;
    }
};