class Solution {
public:
    int func(vector<int> &prices, int n, int i, int k, vector<vector<int>> &dp){
        if(i==n){
            return 0;
        }
        if(k==0){
            return 0;
        }
        if(dp[i][k] != -1){
            return dp[i][k];
        }
        if(k==2){
            int c1= func(prices, n, i+1,1,dp) - prices[i];
            int c2= func(prices, n, i+1,2,dp);
            return dp[i][k] = max(c1,c2);
        }else{
            int c1= func(prices, n, i+1,0,dp) + prices[i];
            int c2= func(prices, n,i+1,1,dp);
            return dp[i][k] = max(c1,c2);
        }
    }
    int maxProfit(vector<int>& prices) {
        int n= prices.size();
        int k=2;
        vector<vector<int>> dp(n, vector<int>(3, -1));
        return func(prices, n, 0, 2,dp);
    }
};