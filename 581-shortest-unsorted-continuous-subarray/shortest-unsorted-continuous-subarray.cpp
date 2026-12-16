class Solution {
public:
     
    
    int findUnsortedSubarray(vector<int>& nums) {
        int n=nums.size();
        int suff_min=INT_MAX;
        int pref_max=INT_MIN;
        int min_idx=-1,max_idx=-1;
        for(int i=0;i<n;i++){
            if(nums[i]>=pref_max){
                pref_max=nums[i];
            }else{
                max_idx=i;
            }
        }

        for(int i=max_idx;i>=0;i--){
            if(nums[i]<=suff_min){
                suff_min=nums[i];
            }else{
                min_idx=i;
            }
        }

        if(min_idx!=-1 && max_idx!=-1) return max_idx-min_idx+1;
         

        return 0;
        


    }
};