class Solution {
  public:
    int func(vector<int> &val,vector<int> &wt, int n,int i, int W, vector<vector<int>> &dp){
        if(i==n){
            return 0;
        }
        if(wt[i]>W){
            return dp[i][W] = func(val, wt,n,i+1,W,dp);
        }
        if(dp[i][W]!=-1){
            return dp[i][W];
        }
        int take = val[i]+ func(val,wt,n,i+1,W-wt[i],dp);
        int nottake= func(val,wt,n,i+1,W,dp);
        return dp[i][W]= max(take,nottake);
        
    }
    int knapsack(int W, vector<int> &val, vector<int> &wt) {
        // code here
        int n=val.size();
        vector<vector<int>> dp(n, vector<int>(W+1, -1));
        return func(val,wt,n,0,W,dp);
    }
};