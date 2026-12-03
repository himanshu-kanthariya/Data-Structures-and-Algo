class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i = 0, j = 0 , ans = 0;
        map<char,int> mp;
        while(i<s.size()){
           while(i<s.size() && mp.find(s[i])==mp.end()) mp[s[i++]]++;
           ans = max(ans,i-j);
           while(j<i && mp.find(s[i])!=mp.end()){
            mp.erase(s[j++]);
           }
        }
       
        return ans;
    }
};