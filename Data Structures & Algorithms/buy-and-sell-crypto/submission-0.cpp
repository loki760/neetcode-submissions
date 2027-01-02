class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();

        int buy = 0, sell = 1;
        int ans = 0;

        while(sell < n) {
            if(prices[sell] <= prices[buy]) {
                buy = sell;
                sell = buy+1;
                continue;
            }

            ans = max(ans, prices[sell]-prices[buy]);
            sell++;
        }

        return ans;
    }
};
