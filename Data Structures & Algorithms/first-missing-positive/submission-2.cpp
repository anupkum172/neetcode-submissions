class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int>st ;
        for(auto it: nums){
            st.insert(it ) ;
        }
        int ans  = n+1 ;
        for(int i=1;i<=n;i++){
            if(st.find(i)==st.end()){
                ans  = i;
                break ;
            }

        }
        return  ans ;
        
    }
};