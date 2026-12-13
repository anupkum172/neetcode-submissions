class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int,int>mp ;
        for(int i=0;i<n;i++){
            mp[nums[i]] = i;
        }
        int rem = 0;
        for(int i=0;i<n;i++){
            rem = target - nums[i];
           if( mp.find(rem)!=mp.end()){
            if(mp[rem]!=i){
                return {i,mp[rem]};
            }
            

           }
        }
        return {} ;
        
    }
};
