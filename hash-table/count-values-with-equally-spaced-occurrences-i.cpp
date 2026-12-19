class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        unordered_map<int,vector<int>>idxmap;
        for(int i=0;i<nums.size();i++){
            idxmap[nums[i]].push_back(i);
        }
        int spCount=0;
        for(auto &[val,idx]:idxmap){
            if(idx.size()==3){
                if(idx[1]-idx[0]==idx[2]-idx[1]){
                    spCount++;
                }
            }
        }
        return spCount;
    }
};