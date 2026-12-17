class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        int maxi=INT_MIN;
        vector<int>dp(n,1);
        for(int i=n-1;i>=0;i--){
            for(int j=i+1;j<n;j++){
                if(nums[i]<nums[j])dp[i]=max(dp[i],1+dp[j]);
            }
            maxi=max(maxi,dp[i]);
        }
        return maxi;
    }
};
