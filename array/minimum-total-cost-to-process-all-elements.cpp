class Solution {
public:
    int minimumCost(vector<int>& nums, int k) {
        long long r = k;
        long long op = 0;
        long long ans = 0;
        const long long M=1e9+7;
        for (int i = 0; i < nums.size(); i++) {
            if (r < nums[i]){
                long long need=nums[i]-r;
                long long sum=(need+k-1)/k;
                __int128 add=(__int128)(op+1+op+sum)*sum/2;
                ans=(ans+(long long)(add%M))%M;
                op+=sum;
                r+=sum*k;
            }
            r-=nums[i];
        }
        
        return ans;
    }
};