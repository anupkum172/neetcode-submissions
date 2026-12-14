class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        vector<vector<int>>bucket(n+1);
        for(auto [num,freq]:mp){
            bucket[freq].push_back(num);
        }
        vector<int>ans;
        for(int freq = n;freq>=1 && ans.size()<k;freq--){
            for(int num:bucket[freq]){
                ans.push_back(num);
                if(ans.size()==k){
                    return ans ;
                }
            }
        }
        return ans;
        
    }
};
