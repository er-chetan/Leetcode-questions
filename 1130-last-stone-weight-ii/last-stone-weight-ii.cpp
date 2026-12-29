class Solution {
public:
    int lastStoneWeightII(vector<int>& nums) {
        int n=nums.size();

        int target=0;
        for(int i=0;i<n;i++){
            target+=nums[i];
        }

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
        
        int idx;

        for(int i=sum;i>=0;i--){
            if(curr[i]==1){
                idx=i;
                break;
            }
        }

        // cout<<idx<<endl;
        // cout<<target<<endl;
        int ans=target-idx;
        return ans-idx;
    }
};