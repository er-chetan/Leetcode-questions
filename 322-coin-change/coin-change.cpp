class Solution {
public:
    
    int coinChange(vector<int>& coins, int amount) {
        int n=coins.size();
        vector<int> curr(amount+1,1e9);
        curr[0]=0;

        for(int i=1;i<=n;i++){
        
        for(int j=1;j<=amount;j++){
            if(j-coins[i-1]>=0){
                curr[j]=min(curr[j], 1+ curr[j-coins[i-1]]);
            }else{
                curr[j]=curr[j];
            }
        }
    }

        int res=curr[amount];


        return res>=1e9 ? -1 : res;
    }
};