class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
         vector<vector<int>>ans;
        int n=nums.size();
        int subsets=pow(2,n);
        for(int num=0;num<subsets;num++){
            vector<int>curr;
            for(int i=0;i<n;i++){
                if(num&(1<<i)){
                    curr.push_back(nums[i]);
                }
            }
            ans.push_back(curr);
        }
        return ans;
    }
};