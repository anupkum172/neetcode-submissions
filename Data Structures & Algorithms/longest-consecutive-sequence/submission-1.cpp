class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if(n == 0) return 0;
        unordered_set<int>st;
        for(int i=0;i<n;i++){
            st.insert(nums[i]);

        }
        int ans = 1;
        for(auto it:st){
            int curr =1 ;
            if(st.find(it-1)== st.end()){
                while(st.find(it+1)!=st.end()){
                    curr++;
                    it++;
                }
            }
            ans = max(curr,ans);
        }
        return ans ;
        
    }
};
