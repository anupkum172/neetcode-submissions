class Solution {
   public:
    int bs(int lo, int hi, vector<int>& arr, int target) {
        
        while (lo <= hi) {
            int mid = lo + (hi-lo)/2 ;
            if (arr[mid] == target) {
                return mid + 1;
            } else if (arr[mid] < target) {
                lo = mid + 1;
            } else {
                hi = mid - 1;
            }
        }
        return -1;
    }
    vector<int> twoSum(vector<int>& arr, int target) {
        int n = arr.size();
        vector<int> ans;
        for (int i = 0; i < n; i++) {
            int midd = bs(i + 1, n - 1, arr, target - arr[i]);
            if (midd != -1) {
                ans.push_back(i + 1);
                ans.push_back(midd);
                break;
            }
        }
        return ans;
    }
};
