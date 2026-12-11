class Solution {
public:
    int func(string &text1, string &text2, int n , int m, int i, int j, vector<vector<int>> &dp){
        if(i==n || j==m){
            return 0;
        }
        if(dp[i][j]!=-1){
            return dp[i][j];
        }
        if(text1[i] == text2[j]){
            return dp[i][j] =  1+ func(text1, text2, n, m ,i+1, j+1, dp);
        }
        int take= func(text1, text2, n,m,i,j+1, dp);
        int nottake = func(text1,text2, n,  m, i+1,j,dp);
        return dp[i][j] = max(take, nottake);
    }
    int longestCommonSubsequence(string text1, string text2) {
        int n= text1.size();
        int m = text2.size();
        vector<vector<int>> dp(n+1, vector<int>(m+1,-1));
        return func(text1, text2, n, m,0,0, dp);
    }
};