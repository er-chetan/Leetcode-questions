class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        sort(tokens.begin(), tokens.end());
        int n = tokens.size();
        int i = 0, j = n - 1;
        int count = 0;
        while (i <= j) {
            if(power>=tokens[i]){// face-up
                power=power-tokens[i];
                count++;
                i++;
            }else if(i!=j && count>0){ // face-down
                power=power+tokens[j];
                count--;
                j--;
            }else{
                break;
            }
            

            // cout<<power<<" "<<count<<endl;
            
        }

        // cout<<count;

        return count;
    }
};