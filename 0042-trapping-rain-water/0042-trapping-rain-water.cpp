class Solution {
public:
    int trap(vector<int>& h) 
    {
        int n = h.size();

        /* Brute force formula-->
           min(left[i](leftmax),right[i](rightmax)) - h[i] ;
           calculate for every index leftmaximum and right maximum and then solve it 
           that is the brute force approach
           TC = O(n^2)
           SC = O(1)
        // optimization

            Time complexity --> O(n)  
           Space complexity --> O(2n)
   
           Use prefix array and suffix array to calculate the rightmaximum and leftmaximum 
           and then calculate for every index, this reduces the time complexity to O(n) and 
           space complexity to O(2n) --> extra space for suffix array and prefixx array

           // More optimized

           time complexity --> O(n)
           space complexity  --> O(1)

           use two pointer approach to calculate the left max height and right max hegiht , this 
           reduces the extra space used 

        
        
        
        
        */

//     vector<int> temp1;
//     vector<int> temp2;
//     int max1 = h[0] , max2 = h[h.size()-1];
//     for(int i = 0 ; i < h.size() ; i++)
//     {
//       max1 = max(max1,h[i]);
//       temp1.push_back(max1-h[i]);
//       max2 = max(max2,h[h.size()-i-1]);
//       temp2.push_back(max2-h[h.size()-i-1]);
//     }
//    reverse(temp2.begin(),temp2.end());
//     int ans = 0;
//     for(int i = 0 ; i < h.size() ; i++)
//     {
//         ans+=min(temp1[i],temp2[i]);
//     }
// return ans;
    int leftmax = h[0] , rightmax = h[n-1];
    int left = 0 , right = n-1 , res = 0;
    while(left<=right){
        if(h[left]<=h[right]){
            if(h[left]>=leftmax) leftmax = h[left];
            else res+=leftmax - h[left];
            left++;
        }
        else if(h[left]>h[right]){
            if(h[right]>=rightmax) rightmax = h[right];
            else res+=rightmax-h[right];
            right--;
        }
    }
     return res;
    }
};