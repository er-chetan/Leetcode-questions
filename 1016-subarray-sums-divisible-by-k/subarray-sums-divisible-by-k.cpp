class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        int n=nums.size();
        int pref=0;
        m[0]=1;
        int ans=0;
        for(int i=0;i<n;i++){
            pref=pref+nums[i];
            int rem=pref%k;
            if(rem<0) rem=rem+k;
            ans=ans+m[rem];
            m[rem]++;
        }

        return ans;

    }
};