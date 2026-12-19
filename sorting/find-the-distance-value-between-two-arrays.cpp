class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        int count = 0;
        sort(arr2.begin(), arr2.end());
        for (int n : arr1) {
            int start = n - d;
            int end = n + d;
            auto it = lower_bound(arr2.begin(), arr2.end(), start);
            if (it==arr2.end() || *it > end) {
                count++;
            }
        }
        return count;
    }
};