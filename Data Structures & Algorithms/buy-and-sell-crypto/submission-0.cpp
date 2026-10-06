class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxdiff = 0,oldMaxDiff = 0;
        int buyPriveIdx = 0,sellPriveIdx = prices.size();

       for(int i =0;i<prices.size();i++){
        for(int j= i+1;j<prices.size();j++){
            maxdiff = max(maxdiff,prices[j]-prices[i]);
        }
       }

        return maxdiff;    
        
    }
};
