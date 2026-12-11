class Solution {
public:
     
    int change(int amount, vector<int>& coins) {

        long long n=coins.size();

        vector<unsigned long long> curr(amount+1,0);
        curr[0]=1;

        for(long long i=1;i<=n;i++){
            for(long long j=1;j<=amount;j++){
                if(j-coins[i-1]>=0){
                    curr[j]=curr[j] + curr[j-coins[i-1]];
                }
            }
            
        }

        return curr[amount];
        
    }
};