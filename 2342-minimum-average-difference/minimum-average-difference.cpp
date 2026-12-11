class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long total=0;
        for(int i=0;i<n;i++){
            total+=nums[i];
        }

        long long mini=INT_MAX;
        long long prefix=0;
        int idx=-1;
        for(int i=0;i<n-1;i++){
            total=total-nums[i];
            prefix=prefix+nums[i];
            // cout<<total/(n-i-1)<<endl;
            int avrg=abs((total/(n-i-1))-(prefix/(i+1)));
            // cout<<"index = "<<i<<" avrg = "<<avrg<<endl;
            if(avrg<mini){
                idx=i;
                mini=avrg;
            }
        }

        int avrg=(prefix+nums[n-1])/(n);
        if(avrg<mini){
            idx=n-1;
            mini=avrg;
        }

        // cout<<mini;

        return idx;
    }
};