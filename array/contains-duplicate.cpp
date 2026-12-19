class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int, int> m;
        int freq = 0;
        for (int i = 0; i < nums.size(); i++) {
            m[nums[i]]++;
            freq = m[nums[i]];
            if (freq > 1) {
                return true;
            }
        }
        return false;
    }
};
// class Solution {
// public:
//     bool containsDuplicate(vector<int>& nums) {
//         unordered_set<int> s;
        
//         for (int i = 0; i < nums.size(); i++) {
         
//             if (s.count(nums[i])) {
//                 return true;
//             }
//             s.insert(nums[i]);
//         }
//         return false;
//     }
// };