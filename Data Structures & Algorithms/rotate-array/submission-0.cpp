class Solution {
public:
void rev(int i,int j, vector<int>&arr ){
    while(i<j){
        swap(arr[i],arr[j]);
        i++;
        j--;
    }
}
    void rotate(vector<int>& nums, int k) {
        int n  = nums.size();
        if(n==1) return ;
        if(n<k){
            k = k%n;
        }
        rev(0,n-k-1,nums);
        rev(n-k,n-1,nums );
        reverse(nums.begin(),nums.end());
        
    }
};