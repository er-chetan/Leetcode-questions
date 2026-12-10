class Solution {
public:
    // int findsum(int index,int target,vector<int>& nums,vector<vector<int>>& dp){
    //     if(target==0) return 1;

    //     if(target<0 || index<0) return 0;

    //     if(dp[index][target]!=-1) return dp[index][target];

    //     return dp[index][target]=findsum(index-1,target,nums,dp) || findsum(index-1,target-nums[index],nums,dp);

    // }
    bool canPartition(vector<int>& nums) {
        int n=nums.size();

        int target=0;
        for(int i=0;i<n;i++){
            target+=nums[i];
        }

        if(target%2!=0) return false;

        // vector<vector<int>> dp(n,vector<int>(target+1,-1));
        // int res=findsum(n-1,target/2,nums,dp);


        //---------- bottom-up-approach----------//

        // vector<vector<int>> dp(n,vector<int>(target/2+1,0));

        // for(int i=0;i<n;i++){
        //     dp[i][0]=1;
        // }

        // if(nums[0]<=target/2) dp[0][nums[0]]=1;

        // for(int i=1;i<n;i++){
        //     for(int j=1;j<=target/2;j++){
        //         if(j-nums[i]>=0){
        //             dp[i][j]=dp[i-1][j] || dp[i-1][j-nums[i]];
        //         }else{
        //             dp[i][j]=dp[i-1][j];
        //         }
        //     }
        // }

     

        // return dp[n-1][target/2];


        //------------- Improve space complexity with two vector  ------------

        // int sum=target/2;

        // vector<int> prev(sum+1,0);

        // prev[0]=1;
        
        // if(nums[0]<=sum) prev[nums[0]]=1;

        // for(int i=1;i<n;i++){
        //     vector<int> curr(sum+1,0);
        //     curr[0]=1;
        //     for(int j=1;j<=sum;j++){
        //         if(j-nums[i]>=0){
        //             curr[j]=prev[j]|| prev[j-nums[i]];
        //         }else{
        //             curr[j]=prev[j];
        //         }
        //     }

        //     prev=curr;
        // }


        // return prev[sum];

        /// improve a space complexity with one vector

        int sum=target/2;

        vector<int> curr(sum+1,0);
        curr[0]=1;

        if(nums[0]<=sum) curr[nums[0]]=1;


        for(int i=1;i<n;i++){
            curr[0]=1;
            for(int j=sum;j>=0;j--){
                if(j-nums[i]>=0){
                    curr[j]=curr[j] || curr[j-nums[i]];
                }
            }
        }

        return curr[sum];
    }
};