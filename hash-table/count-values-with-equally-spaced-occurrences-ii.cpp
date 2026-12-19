class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        unordered_map<int, vector<int>> idxmap;
        for (int i = 0; i < nums.size(); i++) {
            idxmap[nums[i]].push_back(i);
        }
        int spCount = 0;
        for (auto& [val, idx] : idxmap) {
            if (idx.size() >= 3) {
                int diff = idx[1] - idx[0];
                bool equalplaced=true;
                for (int i = 2; i < idx.size(); i++) {
                    if (idx[i] - idx[i - 1] != diff) {
                      equalplaced=false;
                        break;
                    }
                    
                }
                if(equalplaced) spCount++;
            }
        }
        return spCount;
    }
};