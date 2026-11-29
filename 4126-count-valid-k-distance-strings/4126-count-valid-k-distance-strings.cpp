class Solution {
public:
    int countValidStrings(int n, int k) {
        long long ans = 1;
        int mod = 1e9+7;
        int i = 0;
        for(; i<k;i++){
            ans = (ans*26)%mod;
        }
        for(;i<n;i++){
            ans = (ans*25)%mod;
        }
        return (int)ans;
    }
};