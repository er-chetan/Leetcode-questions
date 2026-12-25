class Solution {
public:
    int rangeSum(vector<int>& nums, int n, int left, int right) {
        // sort(nums.begin(),nums.end());
        const int MOD=1e9+7;
        long long pref=nums[0];
        vector<int> ans;
        // ans.push_back(nums[0]);
        
        
        int count=0;
        for(int i=0;i<n;i++){
            int j=i+1;
            int pref=nums[i];
            ans.push_back(nums[i]);
            count++;
            while(j<n){
                pref=pref+nums[j];
                ans.push_back(pref);  
                count++;
                j++;
            }

        }

        sort(ans.begin(),ans.end());
        long long sum=0;
        for(int i=left-1;i<right;i++){
            sum+=ans[i];
        }

        return sum % MOD;
         
    }
};