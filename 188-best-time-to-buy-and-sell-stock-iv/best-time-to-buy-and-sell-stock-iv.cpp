
class Solution {
public:
    int func(int k, vector<int> &prices, int n, int i,vector<vector<int>> &dp) {
        if(i==n || k==0) {
            return 0;
        }
        if(dp[i][k] != -1) {
            return dp[i][k];
        }
        if(k%2 == 0) {  // Buy at even no.
            int buy = func(k-1, prices, n, i+1, dp) - prices[i];
            int skip = func(k, prices, n, i+1, dp);
            return dp[i][k] = max(buy, skip);
        }
        else {  // Sell
            int sell = func(k-1, prices, n, i+1, dp) + prices[i];
            int skip = func(k, prices, n, i+1, dp);
            return dp[i][k] = max(sell, skip);
        }
    }

    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
        int cap = 2*k;
        vector<vector<int>> dp(n, vector<int>(cap+1, -1));
        return func(cap, prices, n, 0, dp);
    }
};
