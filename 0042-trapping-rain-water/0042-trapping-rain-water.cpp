class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size() ;
        int lMax = 0 , rMax = 0, ans = 0 , l = 0 , r = n-1;
        while(l<=r){
            if(height[l]<height[r]){
                lMax = max(lMax,height[l]);
                if(lMax-height[l] >0) ans+=lMax-height[l];
                 l++;
            }
            else{
                rMax = max(rMax , height[r]);
                if(rMax-height[r] > 0) ans+=rMax-height[r];
                r--;
            }
        }
        return ans;
    }
};