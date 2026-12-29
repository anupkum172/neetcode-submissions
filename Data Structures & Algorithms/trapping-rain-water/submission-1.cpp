class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int>prev(n);
        vector<int>next(n);
        prev[0] = -1;
        next[n-1] = -1;
        for(int i=1;i<n;i++){
            prev[i] = max(prev[i-1],height[i-1]);

        }
        for(int j=n-2;j>0;j--){
            next[j] = max(next[j+1],height[j+1]);

        }
        int ans  =0 ;
        for(int i=1;i<n-1;i++){
            int h = min(prev[i],next[i]);
            if(h>height[i]){
                ans+=h-height[i];
            }
        }
        return ans ;
        
    }
};
