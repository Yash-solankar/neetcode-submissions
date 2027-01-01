class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mini = INT_MAX;
        int val = 0;
        for(int i=0; i<prices.size(); i++){
            if(mini >= prices[i]){
                mini = prices[i];
            } else {
                int curr = prices[i] - mini;
                val = max(curr, val);
            }
        }
        return val;
    }
};
