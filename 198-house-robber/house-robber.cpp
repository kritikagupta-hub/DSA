class Solution {
public:
    int chori(vector<int>&nums, int n, int i, int free, vector<vector<int>> &dp){
        if(i==n){
            return 0;
        }
        if(dp[i][free]!=-1){
            return dp[i][free];
        }
        if(free==0){
            return dp[i][free] = chori(nums,n,i+1,1,dp);
        }
            int take= nums[i] + chori(nums,n,i+1,0,dp);
            int nottake= chori(nums,n,i+1,1,dp);
            return dp[i][free] = max(take,nottake);
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>> dp(n, vector<int>(2, -1));
        return chori(nums,n,0,1,dp);
    }
};