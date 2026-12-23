class Solution {
public:
    bool canpart(vector<int>&nums,int target,int i,vector<vector<int>>&dp){
        if(target==0)return true;
        if(i==nums.size() || target<0)return false;
        if(dp[i][target]!=-1)return dp[i][target];
        return dp[i][target]=(canpart(nums,target-nums[i],i+1,dp) || canpart(nums,target,i+1,dp));
    }
    bool canPartition(vector<int>& nums) {
        int total=0;
        for(int x:nums)total+=x;
        if(total&1)return false;
        int target=total/2;
        vector<vector<int>>dp(nums.size(),vector<int>(target+1,-1));
        return canpart(nums,target,0,dp);
    }
};
