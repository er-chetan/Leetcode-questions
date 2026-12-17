class Solution {
public:
    string convert(int n){
        string ans;
        while(n>0){
            int ldigit=n%10;
            ans.push_back(ldigit+'0');
            n=n/10;
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }


    int nextGreaterElement(int n) {
        if(n==0) return 0;

        string ans=convert(n);
        // cout<<ans;
        int idx=-1;
        for(int i=ans.size()-1;i>0;i--){
            if(ans[i-1]<ans[i]){
                idx=i-1;
                break;
            }
        }

        if(idx==-1) return -1;

        string remstr=ans.substr(idx,n);

        sort(remstr.begin(),remstr.end());

        int f=remstr.find(ans[idx]);// FIRST INDEX OF IDX after sort
        
        for(int i=f;i<remstr.size();i++){
            if(remstr[f]<remstr[i]){
                f=i;
                break; // may f is repeated after sort becuase idx element same in backward of rems
            }
        }

        
        string res=ans.substr(0,idx)+remstr[f]+remstr.substr(0,f)+remstr.substr(f+1,remstr.size());

        cout<<res;
        if(stoll(res)>INT_MAX) return -1;
        return stoll(res);

    }
};