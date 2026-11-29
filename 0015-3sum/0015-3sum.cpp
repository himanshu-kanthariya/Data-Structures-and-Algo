class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        set<vector<int>> st;
        sort(nums.begin(),nums.end());
        for(int i = 0; i<n; i++){
            int t = (-1)*nums[i];
            int j = i+1,  k = n-1;
            vector<int> temp;
            while(j<k){
                if(nums[j] + nums[k] > t) k--;
                else if(nums[j] + nums[k] < t) j++;
                else {
                    temp.push_back(nums[i]);
                    temp.push_back(nums[j]);
                    temp.push_back(nums[k]);
                    j++;
                    k--;
                    st.insert(temp);
                    temp.clear();
                }
            }
        }

        vector<vector<int>> ans;
        for(auto it : st){
            ans.push_back(it);
        }
        cout<<"check";
        return ans;
    }
};