class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int k) {
        unordered_map<int,int> mpp;
      mpp[0]=1;
      int ans =0 , csum = 0;
      for(int i = 0; i<nums.size(); i++){
        csum+=nums[i];
        if(mpp.find(csum-k) != mpp.end()){
            ans+=mpp[csum-k];
        }
        mpp[csum]++;
      }
      return ans;
    }
};