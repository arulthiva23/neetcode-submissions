class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy_index = 0;
        int max_profit =0;

        for(int sell_index=1; sell_index<prices.size();sell_index++){
            if (prices[sell_index]<prices[buy_index]){
                buy_index = sell_index;
            }
            else{
                max_profit = std::max(max_profit, (prices[sell_index]-prices[buy_index]));
            }
        }
        return max_profit;
    }
};
