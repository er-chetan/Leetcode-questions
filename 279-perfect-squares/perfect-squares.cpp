class Solution {
public:
    int numSquares(int n) {

        if(n<=3) return n;
        
        vector<int> curr(n+1,1e9);
        curr[0]=0;
        vector<int> num;

        for(int i=0;i<=sqrt(n);i++){
            num.push_back(i*i);
        }
        
        int m=num.size();
        for(int i=1;i<=m;i++){
            for(int j=1;j<=n;j++){
                if(j-num[i-1]>=0){
                    curr[j]=min(curr[j],1+curr[j-num[i-1]]);
                }else{
                    curr[j]=curr[j];
                }
            }
        }

        
        return curr[n]>=1e9 ? -1: curr[n];
    }
};