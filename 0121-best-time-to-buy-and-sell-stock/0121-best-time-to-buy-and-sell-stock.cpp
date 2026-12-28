class Solution {
public:
    int maxProfit(vector<int>& prices) {
        long long profit = 0;
        long long buyPrice = prices[0];
        for(long long i=1;i< prices.size();++i){
            if(buyPrice > prices[i]){
                buyPrice = prices[i];
            }
            profit = max(profit , prices[i] - buyPrice);
        }
        return profit;
        
    }
};