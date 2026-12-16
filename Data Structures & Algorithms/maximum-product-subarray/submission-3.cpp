class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int maxi=1,mini=1;
        int res=INT_MIN;
        for(int i=0;i<n;i++){
            int temp=maxi*nums[i];
            maxi=max(max(temp,nums[i]*mini),nums[i]);
            mini=min(min(temp,nums[i]*mini),nums[i]);
            res=max(res,maxi);
        }
        return res;
    }
};
