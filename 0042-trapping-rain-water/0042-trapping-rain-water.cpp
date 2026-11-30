class Solution {
public:
    int trap(vector<int>& h) 
    {
    vector<int> temp1;
    vector<int> temp2;
    int max1 = h[0] , max2 = h[h.size()-1];
    for(int i = 0 ; i < h.size() ; i++)
    {
      max1 = max(max1,h[i]);
      temp1.push_back(max1-h[i]);
      max2 = max(max2,h[h.size()-i-1]);
      temp2.push_back(max2-h[h.size()-i-1]);
    }
   reverse(temp2.begin(),temp2.end());
    int ans = 0;
    for(int i = 0 ; i < h.size() ; i++)
    {
        cout<<temp2[i]<<" ";
        ans+=min(temp1[i],temp2[i]);
    }
return ans;
    }
};