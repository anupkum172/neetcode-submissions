class Solution {
   public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> mp;
        mp[0] = 1;
        int psum = 0;
        int ans = 0;
        for (int i = 0; i < n; i++) {
            psum += nums[i];
            int rem = psum - k;
            if (mp.find(rem) != mp.end()) {
                ans += mp[rem];
            }
            mp[psum]++;
        }
        return ans  ;
    }
};