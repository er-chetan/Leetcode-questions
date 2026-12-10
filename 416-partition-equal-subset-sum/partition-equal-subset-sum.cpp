class Solution {
public:
    int findsum(int index,int target,vector<int>& nums,vector<vector<int>>& dp){
        if(target==0) return 1;

        if(target<0 || index<0) return 0;

        if(dp[index][target]!=-1) return dp[index][target];

        return dp[index][target]=findsum(index-1,target,nums,dp) || findsum(index-1,target-nums[index],nums,dp);

    }
    bool canPartition(vector<int>& nums) {
        int n=nums.size();

        int target=0;
        for(int i=0;i<n;i++){
            target+=nums[i];
        }

        if(target%2!=0) return false;

        vector<vector<int>> dp(n,vector<int>(target+1,-1));
        int res=findsum(n-1,target/2,nums,dp);
        return res;
        
    }
};