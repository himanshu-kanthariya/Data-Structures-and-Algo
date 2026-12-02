class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()<=1) return nums.size();
        unordered_set<int> st(nums.begin(),nums.end());
        int cnt = 1 , res = 1;
        for(auto it:st){
            if(st.find(it-1) == st.end()){
                int ele = it;
                cnt = 1;
                while(st.find(ele+1)!=st.end()) {
                    ele = ele+1 ;
                    cnt++;
                }
                res = max(res,cnt);
            }
        }
        return res;
        
    }
};