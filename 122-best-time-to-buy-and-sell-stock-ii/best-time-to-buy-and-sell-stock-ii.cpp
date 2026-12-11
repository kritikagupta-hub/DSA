class Solution {
public:
    int func(vector<int> &prices, int n, int i, int k, vector<vector<int>> &dp){
        if(i==n){
            return 0;
        }
        if(k==0){  //doing nothig k==0
            return 0;
        }
        if(dp[i][k] != -1){
            return dp[i][k];
        }
        if(k==2){ // buy at k==2 and sell at k==1
            int buy= func(prices, n, i+1,1,dp) - prices[i];
            int skip= func(prices, n, i+1,2,dp);
            return dp[i][k] = max(buy,skip);
        }else{
            int sell= func(prices, n, i+1,2,dp) + prices[i]; //after selling state is 2 only becacause it is in loop 
            int skip= func(prices, n,i+1,1,dp);
            return dp[i][k] = max(sell,skip);
        }
    }
    int maxProfit(vector<int>& prices) {
        int n= prices.size();
        int k=2;
        vector<vector<int>> dp(n, vector<int>(3, -1));
        return func(prices, n, 0, 2,dp);
    }
};