class Solution {
public:
    int findpath(int i,int j,vector<vector<int>>&dp){
        int m=dp.size();
        int n=dp[0].size();
        if(i>=m || j>=n)return 0;
        if(i==m-1 && j==n-1)return 1;
        if(dp[i][j]!=-1)return dp[i][j];
        return dp[i][j]=findpath(i+1,j,dp) + findpath(i,j+1,dp);
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return findpath(0,0,dp);
    }
};
