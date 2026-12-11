class Solution {
public:
    int func(vector<int> &prices, int n, int i, int k, vector<vector<int>>  &dp){
        if(i==n || k==0){
            return 0;
        }
        if(dp[i][k]!=-1){
            return dp[i][k];
        }
        if(k%2 ==0){
            int buy = func(prices,n,i+1,k-1,dp) - prices[i];
            int skip = func(prices,n,i+1,k,dp);
            return dp[i][k] =  max(buy, skip);
        }
        else{
            int sell = func(prices,n,i+1,k-1,dp)+prices[i];
            int skip = func(prices,n,i+1,k,dp);
            return dp[i][k] = max(sell,skip);
        }
    }
    int maxProfit(vector<int>& prices) {
        int n= prices.size();
        int k=4;
        vector<vector<int>> dp(n, vector<int>(5, -1));
        return func(prices,n,0,4,dp);
    }
};