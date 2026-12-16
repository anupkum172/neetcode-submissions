class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int ans =0;
        for(int i=1;i<n;i++){
            int cur = (prices[i]-prices[i-1]) ;
            if(cur >0){
                ans +=cur ;
            }
        }
        return ans ;
        
    }
};