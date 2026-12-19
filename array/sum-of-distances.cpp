class Solution {
public:
    vector<long long> distance(vector<int>& nums) {
        int n = nums.size();
        vector<long long> res(n, 0);
        unordered_map<int, vector<int>> indexMap;
        for (int i = 0; i < n; i++)
            indexMap[nums[i]].push_back(i);
        for (auto& [val, indices] : indexMap) {
            int total = indices.size();
            if (total == 1) continue; 
            vector<long long> prefix(total + 1, 0);
            for (int m = 0; m < total; m++)
                prefix[m + 1] = prefix[m] + indices[m];
            long long totalSum = prefix[total];
            for (int m = 0; m < total; m++) {
                long long idx = indices[m];
                long long leftCount = m;
                long long leftSum   = prefix[m];
                long long leftContrib = idx * leftCount - leftSum;
                long long rightCount = total - 1 - m;
                long long rightSum   = totalSum - prefix[m + 1];
                long long rightContrib = rightSum - idx * rightCount;
                res[idx] = leftContrib + rightContrib;
            }
        }
        return res;
    }
};