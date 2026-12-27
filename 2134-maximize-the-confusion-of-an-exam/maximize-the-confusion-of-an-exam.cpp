class Solution {
public:
    int maxConsecutiveAnswers(string answerKey, int k) {
        int i=0,j=0;
        int tcount=0,fcount=0;
        int n=answerKey.size();
        int ans=INT_MIN;
        while(i<n){
            if(answerKey[i]=='T') tcount++;
            if(answerKey[i]=='F') fcount++;

            while(tcount>k &&fcount>k){
                if(answerKey[j]=='T') tcount--;
                if(answerKey[j]=='F') fcount--;
                j++;
            }
            
            ans=max(ans,i-j+1);
            i++;
        }

        return  ans;
    } 
};